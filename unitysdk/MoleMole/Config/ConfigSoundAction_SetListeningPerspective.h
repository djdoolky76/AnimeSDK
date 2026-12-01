#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigSoundActionGeneral.h"

class FJOCMCHCHEP;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_EXECUTE_OFFSET UNITYSDK_OFFSET(0x125BAC50)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x125BAC10)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x125BAD60)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE__CTOR_OFFSET UNITYSDK_OFFSET(0x125BADB0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE___BASE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x125BADF0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_SetListeningPerspective_TypeDefinitionIndex = 50452;

	class ConfigSoundAction_SetListeningPerspective : public ::MoleMole::Config::ConfigSoundActionGeneral
	{
	public:
		::System::Int32 perspective; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::Void Execute(::FJOCMCHCHEP* context)
		{
			return ((::System::Void(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_EXECUTE_OFFSET))(this, context);
		}

		::System::Boolean IsMatch(::System::String* pattern)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE_ISMATCH_OFFSET))(this, pattern);
		}

		::System::Boolean __base_IsMatch(::System::String* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SETLISTENINGPERSPECTIVE___BASE_ISMATCH_OFFSET))(this, P0);
		}
	};
}
