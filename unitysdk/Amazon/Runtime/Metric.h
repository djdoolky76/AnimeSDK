#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime
{
	inline static constexpr unsigned int Metric_TypeDefinitionIndex = 40964;

	enum class Metric : ::System::Int32
	{
		AWSErrorCode = 0,
		AWSRequestID = 1,
		AmzId2 = 2,
		BytesProcessed = 3,
		Exception = 4,
		RedirectLocation = 5,
		ResponseProcessingTime = 6,
		ResponseUnmarshallTime = 7,
		ResponseReadTime = 8,
		StatusCode = 9,
		AttemptCount = 10,
		CredentialsRequestTime = 11,
		HttpRequestTime = 12,
		ProxyHost = 13,
		ProxyPort = 14,
		RequestSigningTime = 15,
		RetryPauseTime = 16,
		StringToSign = 17,
		CanonicalRequest = 18,
		CSMAttemptLatency = 19,
		AsyncCall = 20,
		ClientExecuteTime = 21,
		MethodName = 22,
		ServiceEndpoint = 23,
		ServiceName = 24,
		RequestSize = 25,
		AmzCfId = 26,
		RequestCompressionTime = 27,
		UncompressedRequestSize = 28,
	};
}
