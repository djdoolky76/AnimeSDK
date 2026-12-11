#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::S3::Encryption
{
	inline static constexpr unsigned int CryptoStorageMode_TypeDefinitionIndex = 53101;

	enum class CryptoStorageMode : ::System::Int32
	{
		InstructionFile = 0,
		ObjectMetadata = 1,
	};
}
