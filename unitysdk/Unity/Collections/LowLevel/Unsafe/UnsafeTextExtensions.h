#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeList_1.h"
#include "unitysdk/Unity/Collections/LowLevel/Unsafe/UnsafeText.h"

#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXTEXTENSIONS_ASUNSAFELISTOFBYTESRO_OFFSET UNITYSDK_OFFSET(0x14B3A2E0)
#define UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXTEXTENSIONS_ASUNSAFELISTOFBYTES_OFFSET UNITYSDK_OFFSET(0x14B3A2D0)

namespace Unity::Collections::LowLevel::Unsafe
{
	inline static constexpr unsigned int UnsafeTextExtensions_TypeDefinitionIndex = 59394;

	class UnsafeTextExtensions : public ::System::Object
	{
	public:
		static ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<::System::Byte>& AsUnsafeListOfBytes(::Unity::Collections::LowLevel::Unsafe::UnsafeText& A2844BA7B3ADC246)
		{
			return ((::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<::System::Byte>&(*)(::Unity::Collections::LowLevel::Unsafe::UnsafeText&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXTEXTENSIONS_ASUNSAFELISTOFBYTES_OFFSET))(A2844BA7B3ADC246);
		}

		static ::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<::System::Byte> AsUnsafeListOfBytesRO(::Unity::Collections::LowLevel::Unsafe::UnsafeText A2844BA7B3ADC246)
		{
			return ((::Unity::Collections::LowLevel::Unsafe::UnsafeList_1<::System::Byte>(*)(::Unity::Collections::LowLevel::Unsafe::UnsafeText))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_LOWLEVEL_UNSAFE_UNSAFETEXTEXTENSIONS_ASUNSAFELISTOFBYTESRO_OFFSET))(A2844BA7B3ADC246);
		}
	};
}
