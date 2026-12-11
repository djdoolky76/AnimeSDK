#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_CONTAINS_OFFSET UNITYSDK_OFFSET(0xCE889F0)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xCE88900)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCE88930)
#define MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE__CTOR_OFFSET UNITYSDK_OFFSET(0xCE88AD0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int NpcUltraScheduleRange_TypeDefinitionIndex = 16560;

	class NpcUltraScheduleRange : public ::System::Object
	{
	public:
		// static const ::System::Int32 MinutesPerDay = 0x5A0; // 0x0
		::System::Int32 startMinute; // 0x10
		::System::Int32 endMinute; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_GET_ISVALID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Contains(::System::Single B14D07A5DEEC461F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_NPCULTRASCHEDULERANGE_CONTAINS_OFFSET))(this, B14D07A5DEEC461F);
		}
	};
}
