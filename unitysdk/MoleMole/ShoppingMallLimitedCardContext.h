#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShoppingMallBaseContextBase.h"

class EBCLJGKEICM;
class GBLNCGDHLED;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace MoleMole { class UIGeneralButtonController; }
namespace System { template <typename T> class Action_1; }
namespace UnityEngine::UI::Extension { class UITimeWidget; }

#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDCONTEXT_GET_TABDATA_OFFSET UNITYSDK_OFFSET(0x1D2C8090)
#define MOLEMOLE_SHOPPINGMALLLIMITEDCARDCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1D2C8100)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallLimitedCardContext_TypeDefinitionIndex = 60437;

	class ShoppingMallLimitedCardContext : public ::MoleMole::ShoppingMallBaseContextBase
	{
	public:
		::MoleMole::UIGeneralButtonController* Down_ReceiveBtn; // 0x60
		::UnityEngine::UI::Extension::UITimeWidget* Down_Timer; // 0x68
		::EBCLJGKEICM* Down_SingleBtn; // 0x70
		::EBCLJGKEICM* Down_DetailBtn; // 0x78
		::MoleMole::MonoGamepadModule* singleBuyModule; // 0x80

		::System::Void _ctor(::MoleMole::MonoGamepadModule* singleBuyButton, ::GBLNCGDHLED* tabData, ::MoleMole::MonoGamepadRegion* region, ::EBCLJGKEICM* Down_SingleBtn, ::UnityEngine::UI::Extension::UITimeWidget* Down_Timer, ::EBCLJGKEICM* Down_DetailBtn, ::MoleMole::UIGeneralButtonController* Down_ReceiveBtn, ::System::Action_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::GBLNCGDHLED*, ::MoleMole::MonoGamepadRegion*, ::EBCLJGKEICM*, ::UnityEngine::UI::Extension::UITimeWidget*, ::EBCLJGKEICM*, ::MoleMole::UIGeneralButtonController*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDCONTEXT__CTOR_OFFSET))(this, singleBuyButton, tabData, region, Down_SingleBtn, Down_Timer, Down_DetailBtn, Down_ReceiveBtn, onClick);
		}

		::GBLNCGDHLED* get_tabData()
		{
			return ((::GBLNCGDHLED*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLLIMITEDCARDCONTEXT_GET_TABDATA_OFFSET))(this);
		}
	};
}
