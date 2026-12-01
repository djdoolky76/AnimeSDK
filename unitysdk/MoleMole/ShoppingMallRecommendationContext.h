#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShoppingMallBaseContextBase.h"

class EBCLJGKEICM;
class GBLNCGDHLED;
namespace MoleMole { class MonoGamepadModule; }
namespace MoleMole { class MonoGamepadRegion; }
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_SHOPPINGMALLRECOMMENDATIONCONTEXT_GET_TABDATA_OFFSET UNITYSDK_OFFSET(0x1476B730)
#define MOLEMOLE_SHOPPINGMALLRECOMMENDATIONCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1476B7A0)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallRecommendationContext_TypeDefinitionIndex = 65740;

	class ShoppingMallRecommendationContext : public ::MoleMole::ShoppingMallBaseContextBase
	{
	public:
		::MoleMole::MonoGamepadModule* singleBuyModule; // 0x60
		::EBCLJGKEICM* Down_PreviewBtn; // 0x68
		::EBCLJGKEICM* Down_BuyBtn; // 0x70

		::System::Void _ctor(::MoleMole::MonoGamepadModule* singleBuyButton, ::GBLNCGDHLED* tabData, ::MoleMole::MonoGamepadRegion* region, ::EBCLJGKEICM* Down_BuyBtn, ::EBCLJGKEICM* Down_PreviewBtn, ::System::Action_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadModule*, ::GBLNCGDHLED*, ::MoleMole::MonoGamepadRegion*, ::EBCLJGKEICM*, ::EBCLJGKEICM*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLRECOMMENDATIONCONTEXT__CTOR_OFFSET))(this, singleBuyButton, tabData, region, Down_BuyBtn, Down_PreviewBtn, onClick);
		}

		::GBLNCGDHLED* get_tabData()
		{
			return ((::GBLNCGDHLED*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLRECOMMENDATIONCONTEXT_GET_TABDATA_OFFSET))(this);
		}
	};
}
