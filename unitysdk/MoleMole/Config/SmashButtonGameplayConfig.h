#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BKGOAKMGNMI.h"
#include "unitysdk/System/Object.h"

class MFIBGCHDOEP;
namespace MoleMole { class UIHollowWaterFlowWidgetController; }

#define MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG_CREATE_OFFSET UNITYSDK_OFFSET(0x1C289D90)
#define MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET UNITYSDK_OFFSET(0x1C289D80)
#define MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C289E10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int SmashButtonGameplayConfig_TypeDefinitionIndex = 88267;

	class SmashButtonGameplayConfig : public ::System::Object
	{
	public:
		::System::Single MinSpeed; // 0x10
		::System::Single Gravity; // 0x14
		::System::Single MaxSpeed; // 0x18
		::System::Single ClickAcceleration; // 0x1C
		::System::Single InitialPoint; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG__CTOR_OFFSET))(this);
		}

		::BKGOAKMGNMI get_GameplayType()
		{
			return ((::BKGOAKMGNMI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG_GET_GAMEPLAYTYPE_OFFSET))(this);
		}

		::MFIBGCHDOEP* Create(::MoleMole::UIHollowWaterFlowWidgetController* controller)
		{
			return ((::MFIBGCHDOEP*(*)(::PVOID, ::MoleMole::UIHollowWaterFlowWidgetController*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_SMASHBUTTONGAMEPLAYCONFIG_CREATE_OFFSET))(this, controller);
		}
	};
}
