#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionConfig.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PHConditionBase; }

#define MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0x8B692C0)
#define MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8B693A0)
#define MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG___IFIXBASEPROXY_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0x8B692B0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHLobsterHoldableReadyConditionConfig_TypeDefinitionIndex = 20582;

	class PHLobsterHoldableReadyConditionConfig : public ::miHoYo::HYG::Entities::PHConditionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PHConditionBase* __iFixBaseProxy_CreateCondition(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG___IFIXBASEPROXY_CREATECONDITION_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PHConditionBase* CreateCondition(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERHOLDABLEREADYCONDITIONCONFIG_CREATECONDITION_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
