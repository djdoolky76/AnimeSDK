#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class LLCDNGJDBDO;
namespace System { class Action; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIACTIVITYTASTYEXCHANGESELECTPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B31A020)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityTastyExchangeSelectPageController_Context_TypeDefinitionIndex = 90419;

	class UIActivityTastyExchangeSelectPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::LLCDNGJDBDO*>* itemList; // 0x28
		::System::Action* OnTakeReward; // 0x30
		::System::UInt32 activityId; // 0x38
		::System::UInt32 taskId; // 0x3C
		::System::Int32 defaultIndex; // 0x40
		::System::Boolean isWeapon; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYTASTYEXCHANGESELECTPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
