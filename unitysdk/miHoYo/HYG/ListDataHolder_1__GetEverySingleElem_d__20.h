#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG { template <typename T> class ListDataHolder_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ListDataHolder_1__GetEverySingleElem_d__20_TypeDefinitionIndex = 27488;

	template <typename T>
	class ListDataHolder_1__GetEverySingleElem_d__20 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Object* __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::miHoYo::HYG::ListDataHolder_1<::System::Object*>* __4__this; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Collections::IEnumerator* __7__wrap2; // 0x0
	};
}
