#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1BCAA370)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1BCAA330)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_IS3DEMITTER_OFFSET UNITYSDK_OFFSET(0x1BCAA3D0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCAA680)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_Is3D_TypeDefinitionIndex = 61375;

	class ConfigSoundActionTriggerCondition_Is3D : public ::System::Object
	{
	public:
		::System::Boolean invert; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean Evaluate(::FJOCMCHCHEP* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_EVALUATE_OFFSET))(this, context);
		}

		static ::System::Boolean Is3DEmitter(::FJOCMCHCHEP* context)
		{
			return ((::System::Boolean(*)(::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_IS3D_IS3DEMITTER_OFFSET))(context);
		}
	};
}
