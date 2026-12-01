#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/MonoEffectContrllerModule/GuidanceModule_GuidanceType.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::MonoEffectContrllerModule { class GuidanceCoreBase; }
namespace MoleMole::MonoEffectContrllerModule { class GuidanceCore_Bezier2; }
namespace MoleMole::MonoEffectContrllerModule { class GuidanceCore_Bezier3; }
namespace MoleMole::MonoEffectContrllerModule { class GuidanceCore_BezierCustom; }
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }

#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_GETCURRENTCONFIG_OFFSET UNITYSDK_OFFSET(0x760410)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_INIT_OFFSET UNITYSDK_OFFSET(0x7603D0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONCREATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x760490)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONDESTROYCONTROLLER_OFFSET UNITYSDK_OFFSET(0x7604A0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONRETARGET_OFFSET UNITYSDK_OFFSET(0x760580)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONUPDATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x760600)

namespace MoleMole::MonoEffectContrllerModule
{
	inline static constexpr unsigned int GuidanceModule_TypeDefinitionIndex = 93759;

	struct alignas(8) GuidanceModule
	{
		::System::Boolean Enable; // 0x10
		::System::Byte _padding0[0x3];
		::MoleMole::MonoEffectContrllerModule::GuidanceModule_GuidanceType PathType; // 0x14
		::MoleMole::MonoEffectContrllerModule::GuidanceCore_Bezier2* GuidanceConfig; // 0x18
		::MoleMole::MonoEffectContrllerModule::GuidanceCore_Bezier3* GuidanceConfig_Bezier3; // 0x20
		::MoleMole::MonoEffectContrllerModule::GuidanceCore_BezierCustom* GuidanceConfig_BezierCurve; // 0x28

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_INIT_OFFSET))(this);
		}

		::MoleMole::MonoEffectContrllerModule::GuidanceCoreBase* GetCurrentConfig()
		{
			return ((::MoleMole::MonoEffectContrllerModule::GuidanceCoreBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_GETCURRENTCONFIG_OFFSET))(this);
		}

		::System::Void OnCreateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONCREATECONTROLLER_OFFSET))(this, controller);
		}

		::System::Void OnDestroyController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONDESTROYCONTROLLER_OFFSET))(this, controller);
		}

		::System::Void OnRetarget(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONRETARGET_OFFSET))(this, controller);
		}

		::System::Void OnUpdateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* controller)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_GUIDANCEMODULE_ONUPDATECONTROLLER_OFFSET))(this, controller);
		}
	};
}
