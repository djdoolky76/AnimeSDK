#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIInputFieldEx; }
namespace MoleMole { class UIInterKnotV3PageController; }

#define MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET UNITYSDK_OFFSET(0x19B4FE40)
#define MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__NORMALSETNAMEUI_B__0_OFFSET UNITYSDK_OFFSET(0x19B4FE50)
#define MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__NORMALSETNAMEUI_B__1_OFFSET UNITYSDK_OFFSET(0x19B4FF10)

namespace MoleMole
{
	inline static constexpr unsigned int UIInterKnotV3PageController___c__DisplayClass59_0_TypeDefinitionIndex = 59170;

	class UIInterKnotV3PageController___c__DisplayClass59_0 : public ::System::Object
	{
	public:
		::MoleMole::UIInputFieldEx* input; // 0x10
		::MoleMole::UIInterKnotV3PageController* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__CTOR_OFFSET))(this);
		}

		::System::Void _NormalSetNameUI_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__NORMALSETNAMEUI_B__0_OFFSET))(this);
		}

		::System::Void _NormalSetNameUI_b__1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIINTERKNOTV3PAGECONTROLLER___C__DISPLAYCLASS59_0__NORMALSETNAMEUI_B__1_OFFSET))(this);
		}
	};
}
