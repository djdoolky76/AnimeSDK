#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ExcelData/BPlayerInputTopicCfg.h"

namespace System { class Type; }

#define MIHOYO_HYG_UI_CSEXCELDATAUTIL_GETPLAYERINPUTTOPICCFG_OFFSET UNITYSDK_OFFSET(0xB6E73C0)
#define MIHOYO_HYG_UI_CSEXCELDATAUTIL_GETTABLE_OFFSET UNITYSDK_OFFSET(0xB6E7300)
#define MIHOYO_HYG_UI_CSEXCELDATAUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xB6E73B0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int CsExcelDataUtil_TypeDefinitionIndex = 8438;

	class CsExcelDataUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSEXCELDATAUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Object* GetTable(::System::Type* F001312809ED3B48)
		{
			return ((::System::Object*(*)(::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSEXCELDATAUTIL_GETTABLE_OFFSET))(F001312809ED3B48);
		}

		static ::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg GetPlayerInputTopicCfg(::System::UInt32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::ExcelData::BPlayerInputTopicCfg(*)(::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_CSEXCELDATAUTIL_GETPLAYERINPUTTOPICCFG_OFFSET))(F91819856C862CCF);
		}
	};
}
