#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNLPMOGFILH;
class MIJBMHLIKBA;
namespace MoleMole { class UIZenkovDelegateBoardPageController; }
namespace System { template <typename T> class Predicate_1; }

#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET UNITYSDK_OFFSET(0x13FB9960)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__ONCLICKHANDIN_B__0_OFFSET UNITYSDK_OFFSET(0x13FB9970)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__ONCLICKHANDIN_B__1_OFFSET UNITYSDK_OFFSET(0x13FB9EE0)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDelegateBoardPageController___c__DisplayClass17_0_TypeDefinitionIndex = 53829;

	class UIZenkovDelegateBoardPageController___c__DisplayClass17_0 : public ::System::Object
	{
	public:
		::MoleMole::UIZenkovDelegateBoardPageController* __4__this; // 0x10
		::System::Predicate_1<::HNLPMOGFILH*>* __9__1; // 0x18
		::System::UInt32 handInQuestId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__CTOR_OFFSET))(this);
		}

		::System::Void _OnClickHandIn_b__0(::MIJBMHLIKBA* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::MIJBMHLIKBA*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__ONCLICKHANDIN_B__0_OFFSET))(this, rsp);
		}

		::System::Boolean _OnClickHandIn_b__1(::HNLPMOGFILH* q)
		{
			return ((::System::Boolean(*)(::PVOID, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS17_0__ONCLICKHANDIN_B__1_OFFSET))(this, q);
		}
	};
}
