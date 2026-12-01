#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigSoundActionGeneral.h"

class FJOCMCHCHEP;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_EXECUTE_OFFSET UNITYSDK_OFFSET(0x133423C0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_GET_CANDEFEREXECUTION_OFFSET UNITYSDK_OFFSET(0x13342360)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x13342320)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_ISMATCH_OFFSET UNITYSDK_OFFSET(0x133428B0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_WALK_OFFSET UNITYSDK_OFFSET(0x13342930)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x13342A10)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_GET_CANDEFEREXECUTION_OFFSET UNITYSDK_OFFSET(0x13342A50)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x13342A60)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_WALK_OFFSET UNITYSDK_OFFSET(0x13342A70)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_RetargetToPlayer_TypeDefinitionIndex = 86459;

	class ConfigSoundAction_RetargetToPlayer : public ::MoleMole::Config::ConfigSoundActionGeneral
	{
	public:
		::MoleMole::Config::ConfigSoundActionGeneral* action; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Boolean get_CanDeferExecution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_GET_CANDEFEREXECUTION_OFFSET))(this);
		}

		::System::Void Execute(::FJOCMCHCHEP* context)
		{
			return ((::System::Void(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_EXECUTE_OFFSET))(this, context);
		}

		::System::Boolean IsMatch(::System::String* pattern)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_ISMATCH_OFFSET))(this, pattern);
		}

		::System::Void Walk(::System::Action_1<::MoleMole::Config::ConfigSoundActionGeneral*>* callback)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::Config::ConfigSoundActionGeneral*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER_WALK_OFFSET))(this, callback);
		}

		::System::Boolean __base_get_CanDeferExecution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_GET_CANDEFEREXECUTION_OFFSET))(this);
		}

		::System::Boolean __base_IsMatch(::System::String* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_ISMATCH_OFFSET))(this, P0);
		}

		::System::Void __base_Walk(::System::Action_1<::MoleMole::Config::ConfigSoundActionGeneral*>* P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::MoleMole::Config::ConfigSoundActionGeneral*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_RETARGETTOPLAYER___BASE_WALK_OFFSET))(this, P0);
		}
	};
}
