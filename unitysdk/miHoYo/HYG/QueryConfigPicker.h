#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }

#define MIHOYO_HYG_QUERYCONFIGPICKER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xAA929E0)
#define MIHOYO_HYG_QUERYCONFIGPICKER__CTOR_OFFSET UNITYSDK_OFFSET(0xAA929D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConfigPicker_TypeDefinitionIndex = 3974;

	class QueryConfigPicker : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIGPICKER__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUERYCONFIGPICKER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
