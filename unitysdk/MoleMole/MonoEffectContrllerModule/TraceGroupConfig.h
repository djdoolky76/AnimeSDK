#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/GuidanceModule.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/TraceModule.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/HGPOIJGEDFO.h"

namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }

#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0x16E802A0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONCREATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x16E7FE80)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONDESTROYCONTROLLER_OFFSET UNITYSDK_OFFSET(0x16E7FF00)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONUPDATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x16E7FFB0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_RETARGET_OFFSET UNITYSDK_OFFSET(0x16E800A0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x16E80410)

namespace MoleMole::MonoEffectContrllerModule
{
	inline static constexpr unsigned int TraceGroupConfig_TypeDefinitionIndex = 48312;

	class TraceGroupConfig : public ::System::Object
	{
	public:
		::System::Boolean Enable; // 0x10
		::System::Byte _padding0[0x7];
		::MoleMole::MonoEffectContrllerModule::TraceModule TraceModule; // 0x18
		::MoleMole::MonoEffectContrllerModule::GuidanceModule GuidanceModule; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void OnCreateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONCREATECONTROLLER_OFFSET))(this, controller);
		}

		::System::Void OnDestroyController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONDESTROYCONTROLLER_OFFSET))(this, controller);
		}

		::System::Void OnUpdateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_ONUPDATECONTROLLER_OFFSET))(this, controller);
		}

		::System::Void Retarget(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller, ::HGPOIJGEDFO target)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*, ::HGPOIJGEDFO))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_RETARGET_OFFSET))(this, controller, target);
		}

		::System::Void ClearTarget(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_TRACEGROUPCONFIG_CLEARTARGET_OFFSET))(this, controller);
		}
	};
}
