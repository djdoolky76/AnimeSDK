#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_QUERYRUNNINGDATA_GETBBID_OFFSET UNITYSDK_OFFSET(0xA815F10)
#define MIHOYO_HYG_QUERYRUNNINGDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0xA815FB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryRunningData_TypeDefinitionIndex = 3096;

	struct alignas(4) QueryRunningData
	{
		::System::Boolean forceDebug; // 0x10
		::System::Byte _padding0[0x3];
		::System::UInt32 _guid; // 0x14

		::System::UInt64 GetBbId(::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::UInt64(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYRUNNINGDATA_GETBBID_OFFSET))(this, FACD45542242DFC4);
		}

		::System::UInt32 get_Guid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYRUNNINGDATA_GET_GUID_OFFSET))(this);
		}
	};
}
