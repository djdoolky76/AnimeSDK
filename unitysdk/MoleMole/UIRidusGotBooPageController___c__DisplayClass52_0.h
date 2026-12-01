#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KNHLHOJCDEE;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET UNITYSDK_OFFSET(0x182DD0F0)
#define MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_0__UPDATEFEVERSCORE_B__0_OFFSET UNITYSDK_OFFSET(0x182DD100)

namespace MoleMole
{
	inline static constexpr unsigned int UIRidusGotBooPageController___c__DisplayClass52_0_TypeDefinitionIndex = 83583;

	class UIRidusGotBooPageController___c__DisplayClass52_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::KNHLHOJCDEE*>* toRemoveList; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _UpdateFeverScore_b__0(::KNHLHOJCDEE* x)
		{
			return ((::System::Boolean(*)(::PVOID, ::KNHLHOJCDEE*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRIDUSGOTBOOPAGECONTROLLER___C__DISPLAYCLASS52_0__UPDATEFEVERSCORE_B__0_OFFSET))(this, x);
		}
	};
}
