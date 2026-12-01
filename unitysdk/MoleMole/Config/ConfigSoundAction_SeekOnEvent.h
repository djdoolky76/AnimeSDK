#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/ConfigSoundActionGeneral.h"

class FJOCMCHCHEP;
namespace System { class String; }

#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_EXECUTE_OFFSET UNITYSDK_OFFSET(0x125BA860)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_GET_INSPECTORLABEL_OFFSET UNITYSDK_OFFSET(0x125BA730)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_GET_PARAMHINT_OFFSET UNITYSDK_OFFSET(0x125BA770)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_ISMATCH_OFFSET UNITYSDK_OFFSET(0x125BAB20)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT__CTOR_OFFSET UNITYSDK_OFFSET(0x125BABB0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT___BASE_GET_PARAMHINT_OFFSET UNITYSDK_OFFSET(0x125BABF0)
#define MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT___BASE_ISMATCH_OFFSET UNITYSDK_OFFSET(0x125BAC00)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigSoundAction_SeekOnEvent_TypeDefinitionIndex = 90987;

	class ConfigSoundAction_SeekOnEvent : public ::MoleMole::Config::ConfigSoundActionGeneral
	{
	public:
		::System::String* eventName; // 0x20
		::System::Boolean isUsedPercent; // 0x28
		::System::Boolean seekToNearestMarker; // 0x29
		::System::Boolean isGlobal; // 0x2A
		::System::Byte _padding0[0x1];
		::System::Int32 desirePosition; // 0x2C
		::System::Single desirePercent; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT__CTOR_OFFSET))(this);
		}

		::System::String* get_InspectorLabel()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_GET_INSPECTORLABEL_OFFSET))(this);
		}

		::System::String* get_ParamHint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_GET_PARAMHINT_OFFSET))(this);
		}

		::System::Void Execute(::FJOCMCHCHEP* context)
		{
			return ((::System::Void(*)(::PVOID, ::FJOCMCHCHEP*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_EXECUTE_OFFSET))(this, context);
		}

		::System::Boolean IsMatch(::System::String* pattern)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT_ISMATCH_OFFSET))(this, pattern);
		}

		::System::String* __base_get_ParamHint()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT___BASE_GET_PARAMHINT_OFFSET))(this);
		}

		::System::Boolean __base_IsMatch(::System::String* P0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGSOUNDACTION_SEEKONEVENT___BASE_ISMATCH_OFFSET))(this, P0);
		}
	};
}
