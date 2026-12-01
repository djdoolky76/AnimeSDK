#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APJLLCGEFPL.h"
#include "unitysdk/LEPKDGPCNCC_NBFDGOLAPFO.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole::Config { class ConfigMovement; }
namespace MoleMole::Config { class ConfigRotation; }
namespace MoleMole::MonoEffectContrllerModule { class MonoEffectPluginController_FJKFCCEHPDI; }
namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_IIFPLGBCKCG_OFFSET UNITYSDK_OFFSET(0x880AC0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_LGLLOADHCBG_OFFSET UNITYSDK_OFFSET(0x880A20)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_MIFENCDPFGO_OFFSET UNITYSDK_OFFSET(0x880B10)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_NKEHFBMKDIN_OFFSET UNITYSDK_OFFSET(0x880A70)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_NPJLAHADOAE_OFFSET UNITYSDK_OFFSET(0x1AD4CEF0)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONCREATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x880950)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONDESTROYCONTROLLER_OFFSET UNITYSDK_OFFSET(0x880960)
#define MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONUPDATECONTROLLER_OFFSET UNITYSDK_OFFSET(0x8809D0)

namespace MoleMole::MonoEffectContrllerModule
{
	inline static constexpr unsigned int BulletModule_TypeDefinitionIndex = 81539;

	struct alignas(8) BulletModule
	{
		::System::Single TargetTrackSpeed; // 0x10
		::System::Boolean NeedsProxyReset; // 0x14
		::System::Byte _padding0[0x3];
		::LEPKDGPCNCC_NBFDGOLAPFO FollowMode; // 0x18
		::System::Boolean FixFirstFrameToEmitter; // 0x1C
		::System::Boolean InheritInertia; // 0x1D
		::System::Boolean UseEmitterInherit; // 0x1E
		::System::Byte _padding1[0x1];
		::System::Single InertiaScale; // 0x20
		::System::Single SpeedDecayTime; // 0x24
		::System::Single MinSpeedLimit; // 0x28
		::APJLLCGEFPL DirectionMode; // 0x2C
		::MoleMole::Config::ConfigMovement* OverrideConfigMovement; // 0x30
		::MoleMole::Config::ConfigRotation* OverrideConfigRoatation; // 0x38

		::System::Void OnCreateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONCREATECONTROLLER_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void OnDestroyController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONDESTROYCONTROLLER_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void OnUpdateController(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_ONUPDATECONTROLLER_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void LGLLOADHCBG(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_LGLLOADHCBG_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void NKEHFBMKDIN(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_NKEHFBMKDIN_OFFSET))(this, KALKEPJLGIN);
		}

		static ::System::Void NPJLAHADOAE(::UnityEngine::GameObject* NNMAMNEJJAL)
		{
			return ((::System::Void(*)(::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_NPJLAHADOAE_OFFSET))(NNMAMNEJJAL);
		}

		::System::Void IIFPLGBCKCG(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_IIFPLGBCKCG_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Void MIFENCDPFGO(::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI* KALKEPJLGIN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoEffectContrllerModule::MonoEffectPluginController_FJKFCCEHPDI*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOEFFECTCONTRLLERMODULE_BULLETMODULE_MIFENCDPFGO_OFFSET))(this, KALKEPJLGIN);
		}
	};
}
