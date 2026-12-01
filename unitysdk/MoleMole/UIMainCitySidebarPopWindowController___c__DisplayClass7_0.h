#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector2.h"

#define MOLEMOLE_UIMAINCITYSIDEBARPOPWINDOWCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET UNITYSDK_OFFSET(0x190EE820)
#define MOLEMOLE_UIMAINCITYSIDEBARPOPWINDOWCONTROLLER___C__DISPLAYCLASS7_0__ONUIOPEN_B__0_OFFSET UNITYSDK_OFFSET(0x190F1930)

namespace MoleMole
{
	inline static constexpr unsigned int UIMainCitySidebarPopWindowController___c__DisplayClass7_0_TypeDefinitionIndex = 92166;

	class UIMainCitySidebarPopWindowController___c__DisplayClass7_0 : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 screenPos; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARPOPWINDOWCONTROLLER___C__DISPLAYCLASS7_0__CTOR_OFFSET))(this);
		}

		::UnityEngine::Vector2 _OnUIOpen_b__0()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMAINCITYSIDEBARPOPWINDOWCONTROLLER___C__DISPLAYCLASS7_0__ONUIOPEN_B__0_OFFSET))(this);
		}
	};
}
