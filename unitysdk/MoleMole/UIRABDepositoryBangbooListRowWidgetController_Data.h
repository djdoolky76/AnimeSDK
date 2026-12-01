#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/RABDepositoryBangbooBaseData.h"

class AEBADJPENNG;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_UIRABDEPOSITORYBANGBOOLISTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET UNITYSDK_OFFSET(0x18401250)

namespace MoleMole
{
	inline static constexpr unsigned int UIRABDepositoryBangbooListRowWidgetController_Data_TypeDefinitionIndex = 62063;

	class UIRABDepositoryBangbooListRowWidgetController_Data : public ::MoleMole::RABDepositoryBangbooBaseData
	{
	public:
		::System::Collections::Generic::List_1<::AEBADJPENNG*>* BuddyDatas; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIRABDEPOSITORYBANGBOOLISTROWWIDGETCONTROLLER_DATA__CTOR_OFFSET))(this);
		}
	};
}
