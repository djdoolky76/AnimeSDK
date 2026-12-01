#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShoppingMallBaseContextBase.h"

class BGOAALCJNBA;
class IBPFCIAIPLH;
namespace MoleMole { class MonoGamepadRegion; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SHOPPINGMALLCURRENCYCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B443630)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallCurrencyContext_TypeDefinitionIndex = 52803;

	class ShoppingMallCurrencyContext : public ::MoleMole::ShoppingMallBaseContextBase
	{
	public:
		::System::Void _ctor(::BGOAALCJNBA* tabData, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>* goods, ::MoleMole::MonoGamepadRegion* region, ::System::Action_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::BGOAALCJNBA*, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>*, ::MoleMole::MonoGamepadRegion*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLCURRENCYCONTEXT__CTOR_OFFSET))(this, tabData, goods, region, onClick);
		}
	};
}
