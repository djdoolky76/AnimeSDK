#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GILMMOMHFOJ.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControlReference; }
namespace MoleMole { class UIIrregularGridItemWidgetController; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T> class Func_1; }

#define MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS16_0__CTOR_OFFSET UNITYSDK_OFFSET(0x118934E0)
#define MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS16_0__SETCREATEFUNC_B__0_OFFSET UNITYSDK_OFFSET(0x118934F0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoUIIrregularGrid___c__DisplayClass16_0_TypeDefinitionIndex = 56609;

	class MonoUIIrregularGrid___c__DisplayClass16_0 : public ::System::Object
	{
	public:
		::System::Func_3<::GILMMOMHFOJ, ::System::Func_1<::MoleMole::UIControlReference*>*, ::MoleMole::UIIrregularGridItemWidgetController*>* createFunc; // 0x10
		::GILMMOMHFOJ ctrlID; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS16_0__CTOR_OFFSET))(this);
		}

		::MoleMole::UIIrregularGridItemWidgetController* _SetCreateFunc_b__0(::System::Func_1<::MoleMole::UIControlReference*>* referenceFunc)
		{
			return ((::MoleMole::UIIrregularGridItemWidgetController*(*)(::PVOID, ::System::Func_1<::MoleMole::UIControlReference*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOUIIRREGULARGRID___C__DISPLAYCLASS16_0__SETCREATEFUNC_B__0_OFFSET))(this, referenceFunc);
		}
	};
}
