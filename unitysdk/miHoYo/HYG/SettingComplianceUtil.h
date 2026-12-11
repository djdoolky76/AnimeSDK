#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISDOMESTICAREA_OFFSET UNITYSDK_OFFSET(0x98B99A0)
#define MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISMINOR_OFFSET UNITYSDK_OFFSET(0x98B9750)
#define MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISOVERSEASMINOR_OFFSET UNITYSDK_OFFSET(0x98B9CA0)
#define MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISUNDER18_OFFSET UNITYSDK_OFFSET(0x98B9A40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingComplianceUtil_TypeDefinitionIndex = 22032;

	class SettingComplianceUtil : public ::System::Object
	{
	public:
		// static const ::System::String* DomesticAreaCode; // 0x0

		static ::System::Boolean IsMinor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISMINOR_OFFSET))();
		}

		static ::System::Boolean IsDomesticArea()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISDOMESTICAREA_OFFSET))();
		}

		static ::System::Boolean IsUnder18()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISUNDER18_OFFSET))();
		}

		static ::System::Boolean IsOverseasMinor()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_SETTINGCOMPLIANCEUTIL_ISOVERSEASMINOR_OFFSET))();
		}
	};
}
