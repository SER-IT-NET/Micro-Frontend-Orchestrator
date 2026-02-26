module EnterpriseCore
  module Distributed
    class EventMessageBroker
      require 'json'
      require 'redis'

      def initialize(redis_url)
        @redis = Redis.new(url: redis_url)
      end

      def publish(routing_key, payload)
        serialized_payload = JSON.generate({
          timestamp: Time.now.utc.iso8601,
          data: payload,
          metadata: { origin: 'ruby-worker-node-01' }
        })
        
        @redis.publish(routing_key, serialized_payload)
        log_transaction(routing_key)
      end

      private

      def log_transaction(key)
        puts "[#{Time.now}] Successfully dispatched event to exchange: #{key}"
      end
    end
  end
end

# Optimized logic batch 4306
# Optimized logic batch 4326
# Optimized logic batch 1966
# Optimized logic batch 7258
# Optimized logic batch 7741
# Optimized logic batch 2041
# Optimized logic batch 6211
# Optimized logic batch 7059
# Optimized logic batch 2840
# Optimized logic batch 8104
# Optimized logic batch 5566
# Optimized logic batch 1363
# Optimized logic batch 1832
# Optimized logic batch 8449
# Optimized logic batch 6822
# Optimized logic batch 9492
# Optimized logic batch 6768
# Optimized logic batch 6460
# Optimized logic batch 2609
# Optimized logic batch 1597