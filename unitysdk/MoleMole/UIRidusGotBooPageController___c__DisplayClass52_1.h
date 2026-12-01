#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIRidusGotBooPageController_KeyPosition.h"
#include "unitysdk/System/Object.h"

class KNHLHOJCDEE;

#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__CTOR_OFFSET UNITYSDK_OFFSET(0x182DD160)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__UPDATEFEVERSCORE_B__1_OFFSET UNITYSDK_OFFSET(0x182DD170)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__UPDATEFEVERSCORE_B__2_OFFSET UNITYSDK_OFFSET(0x182DD1A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPageController___c__DisplayClass52_1_TypeDefinitionIndex = 83578;

	template <typename T>
	class UIRidusGotBooPageController___c__DisplayClass52_1 : public ::System::Object
	{
	public:
		::KNHLHOJCDEE* keyPress; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateFeverScore_b__1(::KNHLHOJCDEE* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::KNHLHOJCDEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__UPDATEFEVERSCORE_B__1_OFFSET))(this, x);
		}

		::System::Boolean _UpdateFeverScore_b__2(::MoleMole::UIRidusGotBooPageController_KeyPosition x)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIRidusGotBooPageController_KeyPosition))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_1__UPDATEFEVERSCORE_B__2_OFFSET))(this, x);
		}
	};
}
