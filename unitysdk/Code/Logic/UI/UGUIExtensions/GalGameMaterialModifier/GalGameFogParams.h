#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AMECNMLPNBN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_EEIKHCNLGLM_OFFSET UNITYSDK_OFFSET(0x15B8FDF0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_GNHCNDLMEAP_OFFSET UNITYSDK_OFFSET(0x15B8FDA0)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_LICDKCFICHG_OFFSET UNITYSDK_OFFSET(0x15B8FE40)
#define CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x15B8FD80)

namespace Code::Logic::UI::UGUIExtensions::GalGameMaterialModifier
{
	inline static constexpr unsigned int GalGameFogParams_TypeDefinitionIndex = 71848;

	class GalGameFogParams : public ::System::Object
	{
	public:
		::AMECNMLPNBN useFogType; // 0x10
		::System::Single fogStartDistance; // 0x14
		::System::Single fogEndDistance; // 0x18
		::System::Single fogDensity; // 0x1C
		::UnityEngine::Color fogColor; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS__CTOR_OFFSET))(this);
		}

		::System::Boolean GNHCNDLMEAP()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_GNHCNDLMEAP_OFFSET))(this);
		}

		::System::Boolean EEIKHCNLGLM()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_EEIKHCNLGLM_OFFSET))(this);
		}

		::System::Boolean LICDKCFICHG()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CODE_LOGIC_UI_UGUIEXTENSIONS_GALGAMEMATERIALMODIFIER_GALGAMEFOGPARAMS_LICDKCFICHG_OFFSET))(this);
		}
	};
}
