#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class UIBaseController; }
namespace System { class String; }

#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_APFMNBCCIOC_OFFSET UNITYSDK_OFFSET(0x75FE90)
#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_GET_NULLTARGET_OFFSET UNITYSDK_OFFSET(0x1318D560)
#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_GET_TARGETMODULEWRAPPER_OFFSET UNITYSDK_OFFSET(0x2A8C30)
#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_HGGBAKBDGBK_OFFSET UNITYSDK_OFFSET(0x75FEB0)
#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_JEKEIOHIDNJ_OFFSET UNITYSDK_OFFSET(0x75FEA0)
#define MOLEMOLE_GAMEPADNAVTARGETCONFIG_SET_TARGETMODULEWRAPPER_OFFSET UNITYSDK_OFFSET(0x75FE80)

namespace MoleMole
{
	inline static constexpr unsigned int GamepadNavTargetConfig_TypeDefinitionIndex = 42807;

	struct alignas(8) GamepadNavTargetConfig
	{
		::MoleMole::MonoGamepadModule* targetModule; // 0x10
		::System::String* targetModuleName; // 0x18

		/*
		static ::MoleMole::GamepadNavTargetConfig get_NullTarget()
		{
			return ((::MoleMole::GamepadNavTargetConfig(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_GET_NULLTARGET_OFFSET))();
		}
		*/

		::MoleMole::MonoGamepadModule* get_targetModuleWrapper()
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_GET_TARGETMODULEWRAPPER_OFFSET))(this);
		}

		::System::Void set_targetModuleWrapper(::MoleMole::MonoGamepadModule* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_SET_TARGETMODULEWRAPPER_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::MonoGamepadModule* APFMNBCCIOC(::MoleMole::UIBaseController* KALKEPJLGIN)
		{
			return ((::MoleMole::MonoGamepadModule*(*)(::PVOID, ::MoleMole::UIBaseController*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_APFMNBCCIOC_OFFSET))(this, KALKEPJLGIN);
		}

		::System::Boolean JEKEIOHIDNJ()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_JEKEIOHIDNJ_OFFSET))(this);
		}

		::System::Void HGGBAKBDGBK(::MoleMole::MonoGamepadModule* IDNJKMJLBLK, ::System::String* CFEIAEOBBKC)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_GAMEPADNAVTARGETCONFIG_HGGBAKBDGBK_OFFSET))(this, IDNJKMJLBLK, CFEIAEOBBKC);
		}
	};
}
