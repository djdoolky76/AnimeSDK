#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CalendarSeasonEnum.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD538000)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD5380A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD537F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON__CTOR_OFFSET UNITYSDK_OFFSET(0xD5381C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD5381E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD5381D0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsCurrentCalendarSeason_TypeDefinitionIndex = 19003;

	class ConfigVarIsCurrentCalendarSeason : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::Proto::CalendarSeasonEnum _targetSeason; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISCURRENTCALENDARSEASON___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
