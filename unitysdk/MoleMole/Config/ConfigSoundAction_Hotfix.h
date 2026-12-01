#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigSoundActionGeneral.h"

class FJOCMCHCHEP;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_EXECUTE_OFFSET UNITYSDK_OFFSET(0x1D1E3930)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_CANDEFEREXECUTION_OFFSET UNITYSDK_OFFSET(0x1D1E3920)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x1D1E38D0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_PARAMHINT_OFFSET UNITYSDK_OFFSET(0x1D1E3910)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_ISMATCH_OFFSET UNITYSDK_OFFSET(0x1D1E3980)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX__CTOR_OFFSET UNITYSDK_OFFSET(0x1D1E3A10)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX___BASE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x1D1E3A50)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_Hotfix_TypeDefinitionIndex = 75209;

	class ConfigSoundAction_Hotfix : public ::MoleMole::Config::ConfigSoundActionGeneral
	{
	public:
		::System::String* key; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::String* get_ParamHint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_PARAMHINT_OFFSET))(this);
		}

		::System::Boolean get_CanDeferExecution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_GET_CANDEFEREXECUTION_OFFSET))(this);
		}

		::System::Void Execute(::FJOCMCHCHEP* context)
		{
			return ((::System::Void(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_EXECUTE_OFFSET))(this, context);
		}

		::System::Boolean IsMatch(::System::String* pattern)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX_ISMATCH_OFFSET))(this, pattern);
		}

		::System::Boolean __base_IsMatch(::System::String* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_HOTFIX___BASE_ISMATCH_OFFSET))(this, P0);
		}
	};
}
