#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1BEA5E20)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1BEA5DE0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST__CTOR_OFFSET UNITYSDK_OFFSET(0x1BEA61C0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_Quest_TypeDefinitionIndex = 76067;

	class ConfigSoundActionTriggerCondition_Quest : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Int32>* questIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean Evaluate(::FJOCMCHCHEP* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUEST_EVALUATE_OFFSET))(this, context);
		}
	};
}
