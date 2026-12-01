#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class CMCHGKJMHBP;
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT_GET_SELECTEDCARDS_OFFSET UNITYSDK_OFFSET(0x12B6CB60)
#define MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT_SET_SELECTEDCARDS_OFFSET UNITYSDK_OFFSET(0x12B6CB70)
#define MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x12B6CB80)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovMiningWarehouseSellPanelWidgetController_Context_TypeDefinitionIndex = 53181;

	class UIZenkovMiningWarehouseSellPanelWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>* _SelectedCards_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>* get_SelectedCards()
		{
			return ((::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT_GET_SELECTEDCARDS_OFFSET))(this);
		}

		::System::Void set_SelectedCards(::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>* value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::CMCHGKJMHBP*>*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVMININGWAREHOUSESELLPANELWIDGETCONTROLLER_CONTEXT_SET_SELECTEDCARDS_OFFSET))(this, value);
		}
	};
}
