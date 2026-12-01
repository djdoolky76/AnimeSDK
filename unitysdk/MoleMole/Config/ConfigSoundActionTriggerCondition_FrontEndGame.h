#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1D890FC0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1D890F80)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_ISFRONTENDGAME_OFFSET UNITYSDK_OFFSET(0x1D891020)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME__CTOR_OFFSET UNITYSDK_OFFSET(0x1D891280)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_FrontEndGame_TypeDefinitionIndex = 70254;

	class ConfigSoundActionTriggerCondition_FrontEndGame : public ::System::Object
	{
	public:
		::System::Boolean invert; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean Evaluate(::FJOCMCHCHEP* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_EVALUATE_OFFSET))(this, context);
		}

		static ::System::Boolean IsFrontEndGame()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_FRONTENDGAME_ISFRONTENDGAME_OFFSET))();
		}
	};
}
