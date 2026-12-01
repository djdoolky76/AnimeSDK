#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PEPGLPEBAKG.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class LACHJAJGPHO_1;

#define MOLEMOLE_UIBANGKOVBAGSUBPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B1208B0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovBagSubPanelWidgetController_Context_TypeDefinitionIndex = 40942;

	class UIBangkovBagSubPanelWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action_1<::System::Int32>* onBagTabLick; // 0x28
		::IPPLCLPPPNI_1<::System::Int64>* SelectedItemSumValue; // 0x30
		::LACHJAJGPHO_1<::System::Object*>* SelectedItemList; // 0x38
		::IPPLCLPPPNI_1<::System::Boolean>* IsInMultiSellMode; // 0x40
		::GDFBABAHFHJ ShowPageType; // 0x48
		::PEPGLPEBAKG PlayType; // 0x4C
		::System::Boolean HideEquipSection; // 0x50
		::System::Boolean HideEquipEmptySlots; // 0x51
		::System::Boolean IsWarehousePage; // 0x52

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVBAGSUBPANELWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
