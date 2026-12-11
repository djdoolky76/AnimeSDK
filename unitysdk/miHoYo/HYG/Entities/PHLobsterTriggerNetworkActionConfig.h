#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHActionConfig.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PerformHoldableActionBase; }

#define MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xB5E2510)
#define MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB5E2500)
#define MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET UNITYSDK_OFFSET(0xB5E25F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHLobsterTriggerNetworkActionConfig_TypeDefinitionIndex = 8129;

	class PHLobsterTriggerNetworkActionConfig : public ::miHoYo::HYG::Entities::PHActionConfig
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* CreateAction(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG_CREATEACTION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::Entities::PerformHoldableActionBase* __iFixBaseProxy_CreateAction(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PerformHoldableActionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHLOBSTERTRIGGERNETWORKACTIONCONFIG___IFIXBASEPROXY_CREATEACTION_OFFSET))(this, BB578268137759BE);
		}
	};
}
