#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Amazon::Runtime::Internal::Settings
{
	inline static constexpr unsigned int UserCrypto_DATA_BLOB_TypeDefinitionIndex = 41448;

	struct alignas(4) UserCrypto_DATA_BLOB
	{
		::System::Int32 cbData; // 0x10
		::System::Byte _padding0[0x4];
		::System::IntPtr pbData; // 0x18
	};
}
