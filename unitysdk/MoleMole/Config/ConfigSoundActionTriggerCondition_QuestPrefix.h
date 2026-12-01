#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FJOCMCHCHEP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX_EVALUATE_OFFSET UNITYSDK_OFFSET(0x1BCAA6D0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1BCAA690)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX__CTOR_OFFSET UNITYSDK_OFFSET(0x1BCAAB10)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundActionTriggerCondition_QuestPrefix_TypeDefinitionIndex = 65805;

	class ConfigSoundActionTriggerCondition_QuestPrefix : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* questIdPrefixes; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean Evaluate(::FJOCMCHCHEP* context)
		{
			return ((::System::Boolean(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTIONTRIGGERCONDITION_QUESTPREFIX_EVALUATE_OFFSET))(this, context);
		}
	};
}
