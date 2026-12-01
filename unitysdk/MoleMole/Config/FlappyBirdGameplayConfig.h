#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKGOAKMGNMI.h"
#include "unitysdk/System/Object.h"

class MFIBGCHDOEP;
namespace MoleMole { class UIHollowWaterFlowWidgetController; }

#define MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x1B8DF1D0)
#define MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x1B8DF1C0)
#define MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8DF250)

namespace MoleMole::Config
{
	inline static constexpr unsigned int FlappyBirdGameplayConfig_TypeDefinitionIndex = 72244;

	class FlappyBirdGameplayConfig : public ::System::Object
	{
	public:
		::System::Single InitialPoint; // 0x10
		::System::Single Gravity; // 0x14
		::System::Single MinSpeed; // 0x18
		::System::Single MaxSpeed; // 0x1C
		::System::Single ClickAcceleration; // 0x20
		::System::Single LosePointSpeed; // 0x24
		::System::Single NormalizedTargetRange; // 0x28
		::System::Single GainPointSpeed; // 0x2C
		::System::Boolean NonNegativeBeforeClickMode; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG__CTOR_OFFSET))(this);
		}

		::BKGOAKMGNMI get_GameplayType()
		{
			return ((::BKGOAKMGNMI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::MFIBGCHDOEP* Create(::MoleMole::UIHollowWaterFlowWidgetController* controller)
		{
			return ((::MFIBGCHDOEP*(*)(::PVOID, ::MoleMole::UIHollowWaterFlowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_FLAPPYBIRDGAMEPLAYCONFIG_CREATE_OFFSET))(this, controller);
		}
	};
}
