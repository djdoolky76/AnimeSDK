#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNLPMOGFILH;

#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS115_0__CLEARQUESTNEWANDREFRESHBYQUESTID_B__0_OFFSET UNITYSDK_OFFSET(0x17390290)
#define MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS115_0__CTOR_OFFSET UNITYSDK_OFFSET(0x17390280)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovDelegateBoardPageController___c__DisplayClass115_0_TypeDefinitionIndex = 53845;

	class UIZenkovDelegateBoardPageController___c__DisplayClass115_0 : public ::System::Object
	{
	public:
		::System::UInt32 questId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS115_0__CTOR_OFFSET))(this);
		}

		::System::Boolean _ClearQuestNewAndRefreshByQuestId_b__0(::HNLPMOGFILH* q)
		{
			return ((::System::Boolean(*)(::PVOID, ::HNLPMOGFILH*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVDELEGATEBOARDPAGECONTROLLER___C__DISPLAYCLASS115_0__CLEARQUESTNEWANDREFRESHBYQUESTID_B__0_OFFSET))(this, q);
		}
	};
}
