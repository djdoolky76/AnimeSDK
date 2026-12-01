#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GDFBABAHFHJ.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/PEPGLPEBAKG.h"

namespace System { class Object; }
namespace System { template <typename T> class Action_1; }
template <typename T> class IPPLCLPPPNI_1;
template <typename T> class LACHJAJGPHO_1;
template <typename T> class OFFOKECEPFF_1;

#define MOLEMOLE_UIBANGKOVGODOWNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x186D21A0)

namespace MoleMole
{
	inline static constexpr unsigned int UIBangkovGodownWidgetController_Context_TypeDefinitionIndex = 64924;

	class UIBangkovGodownWidgetController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::LACHJAJGPHO_1<::System::Object*>* SelectedItemList; // 0x28
		::OFFOKECEPFF_1<::System::Boolean>* IsInMultiSellMode; // 0x30
		::System::Action_1<::System::Int32>* OnFilterChanged; // 0x38
		::IPPLCLPPPNI_1<::System::Int64>* SelectedItemSumValue; // 0x40
		::GDFBABAHFHJ ShowPageType; // 0x48
		::System::Int32 InitFilterIndex; // 0x4C
		::System::Boolean outsideControlGamepad; // 0x50
		::System::Boolean IsNightMode; // 0x51
		::System::Boolean HideGoBtn; // 0x52
		::System::Byte _padding0[0x1];
		::PEPGLPEBAKG PlayType; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBANGKOVGODOWNWIDGETCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
