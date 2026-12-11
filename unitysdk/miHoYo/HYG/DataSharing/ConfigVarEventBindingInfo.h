#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEventScope.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarTriggerMode.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTBINDINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x9EA5850)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEventBindingInfo_TypeDefinitionIndex = 23264;

	class ConfigVarEventBindingInfo : public ::System::Object
	{
	public:
		::Il2CppArray<::System::Int32>* EventID; // 0x10
		::miHoYo::HYG::DataSharing::ConfigVarEventScope Scope; // 0x18
		::miHoYo::HYG::DataSharing::ConfigVarTriggerMode TriggerMode; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTBINDINGINFO__CTOR_OFFSET))(this);
		}
	};
}
