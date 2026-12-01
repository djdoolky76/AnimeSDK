#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKGOAKMGNMI.h"
#include "unitysdk/System/Object.h"

class MFIBGCHDOEP;
namespace MoleMole { class UIHollowWaterFlowWidgetController; }

#define MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x1C14FF40)
#define MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x1C14FF30)
#define MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C14FFC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int MultipleTargetGameplayConfig_TypeDefinitionIndex = 76938;

	class MultipleTargetGameplayConfig : public ::System::Object
	{
	public:
		::System::Int32 PunishPoint; // 0x10
		::System::Int32 MinPoint; // 0x14
		::System::Int32 MaxPoint; // 0x18
		::System::Single NormalizedTargetRange; // 0x1C
		::System::Single AccumulateSpeed; // 0x20
		::System::Int32 RewardPoint; // 0x24
		::System::Int32 InitialPoint; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG__CTOR_OFFSET))(this);
		}

		::BKGOAKMGNMI get_GameplayType()
		{
			return ((::BKGOAKMGNMI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::MFIBGCHDOEP* Create(::MoleMole::UIHollowWaterFlowWidgetController* controller)
		{
			return ((::MFIBGCHDOEP*(*)(::PVOID, ::MoleMole::UIHollowWaterFlowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_MULTIPLETARGETGAMEPLAYCONFIG_CREATE_OFFSET))(this, controller);
		}
	};
}
