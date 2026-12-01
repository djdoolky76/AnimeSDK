#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/HollowInteractEffectImpBase.h"

class NPINFAKOAIG;

#define MOLEMOLE_CONFIG_SENDMOVEEVENT_ONINTERACTINTERNAL_OFFSET UNITYSDK_OFFSET(0x1D1F3290)
#define MOLEMOLE_CONFIG_SENDMOVEEVENT_ONSTOP_OFFSET UNITYSDK_OFFSET(0x1D1F3240)
#define MOLEMOLE_CONFIG_SENDMOVEEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1F3310)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SendMoveEvent_TypeDefinitionIndex = 73031;

	class SendMoveEvent : public ::MoleMole::Config::HollowInteractEffectImpBase
	{
	public:
		::System::Boolean SendOnlyOnce; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENDMOVEEVENT__CTOR_OFFSET))(this);
		}

		::System::Void OnStop(::NPINFAKOAIG* context)
		{
			return ((::System::Void(*)(::PVOID, ::NPINFAKOAIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENDMOVEEVENT_ONSTOP_OFFSET))(this, context);
		}

		::System::Void OnInteractInternal(::NPINFAKOAIG* context)
		{
			return ((::System::Void(*)(::PVOID, ::NPINFAKOAIG*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SENDMOVEEVENT_ONINTERACTINTERNAL_OFFSET))(this, context);
		}
	};
}
