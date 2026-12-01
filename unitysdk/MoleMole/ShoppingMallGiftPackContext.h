#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/ShoppingMallBaseContextBase.h"

class BGOAALCJNBA;
class EBCLJGKEICM;
class IBPFCIAIPLH;
namespace MoleMole { class MonoGamepadRegion; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_SHOPPINGMALLGIFTPACKCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5B60D0)

namespace MoleMole
{
	inline static constexpr unsigned int ShoppingMallGiftPackContext_TypeDefinitionIndex = 56420;

	class ShoppingMallGiftPackContext : public ::MoleMole::ShoppingMallBaseContextBase
	{
	public:
		::EBCLJGKEICM* Down_DetailBtn; // 0x60

		::System::Void _ctor(::BGOAALCJNBA* tabData, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>* goods, ::MoleMole::MonoGamepadRegion* region, ::EBCLJGKEICM* Down_DetailBtn, ::System::Action_1<::System::Int32>* onClick)
		{
			return ((::System::Void(*)(::PVOID, ::BGOAALCJNBA*, ::System::Collections::Generic::List_1<::IBPFCIAIPLH*>*, ::MoleMole::MonoGamepadRegion*, ::EBCLJGKEICM*, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MOLEMOLE_SHOPPINGMALLGIFTPACKCONTEXT__CTOR_OFFSET))(this, tabData, goods, region, Down_DetailBtn, onClick);
		}
	};
}
