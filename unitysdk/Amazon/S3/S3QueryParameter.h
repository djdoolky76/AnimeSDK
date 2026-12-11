#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::S3
{
	inline static constexpr unsigned int S3QueryParameter_TypeDefinitionIndex = 53526;

	enum class S3QueryParameter : ::System::Int32
	{
		Action = 0,
		Authorization = 1,
		BucketVersion = 2,
		CanonicalizedResource = 3,
		ContentBody = 4,
		ContentLength = 5,
		ContentType = 6,
		DestinationBucket = 7,
		Expires = 8,
		Key = 9,
		Query = 10,
		QueryToSign = 11,
		Range = 12,
		RequestAddress = 13,
		RequestTimeout = 14,
		RequestReadWriteTimeout = 15,
		Url = 16,
		Verb = 17,
		VerifyChecksum = 18,
		MaxUploads = 19,
		KeyMarker = 20,
		UploadIdMarker = 21,
	};
}
