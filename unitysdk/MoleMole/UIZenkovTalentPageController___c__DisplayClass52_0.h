#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NLIHOEHICEJ_ILDEKPMEBEI;
namespace MoleMole { class UIZenkovTalentPageController; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12DC8AD0)
#define MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__DISPLAYCLASS52_0__ONNODESTATECHANGED_B__0_OFFSET UNITYSDK_OFFSET(0x12DC8AE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovTalentPageController___c__DisplayClass52_0_TypeDefinitionIndex = 52180;

	class UIZenkovTalentPageController___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovTalentPageController* __4__this; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* value; // 0x18
		::NLIHOEHICEJ_ILDEKPMEBEI* node; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnNodeStateChanged_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVTALENTPAGECONTROLLER___C__DISPLAYCLASS52_0__ONNODESTATECHANGED_B__0_OFFSET))(this);
		}
	};
}
