#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEY_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xC667EC0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEY_GET_KEY_OFFSET UNITYSDK_OFFSET(0xC667EE0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardSelectKey_TypeDefinitionIndex = 13798;

	struct alignas(8) BlackboardSelectKey
	{
		::System::String* keyName; // 0x10
		::System::UInt32 _keyUInt; // 0x18

		::System::UInt32 get_Key()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEY_GET_KEY_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDSELECTKEY_GET_ISVALID_OFFSET))(this);
		}
	};
}
