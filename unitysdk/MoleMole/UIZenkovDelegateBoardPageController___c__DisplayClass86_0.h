#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNLPMOGFILH;
namespace MoleMole { class UIZenkovDelegateBoardPageController; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS86_0__APPLYCACHEDNORMALORDER_B__0_OFFSET UNITYSDK_OFFSET(0x12B68E00)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS86_0__CTOR_OFFSET UNITYSDK_OFFSET(0x12B68DF0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDelegateBoardPageController___c__DisplayClass86_0_TypeDefinitionIndex = 53839;

	class UIZenkovDelegateBoardPageController___c__DisplayClass86_0 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* orderMap; // 0x10
		::MoleMole::UIZenkovDelegateBoardPageController* __4__this; // 0x18
		::System::Int32 fallback; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS86_0__CTOR_OFFSET))(this);
		}

		::System::Int32 _ApplyCachedNormalOrder_b__0(::HNLPMOGFILH* a, ::HNLPMOGFILH* b)
		{
			return ((::System::Int32(*)(::PVOID, ::HNLPMOGFILH*, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS86_0__APPLYCACHEDNORMALORDER_B__0_OFFSET))(this, a, b);
		}
	};
}
