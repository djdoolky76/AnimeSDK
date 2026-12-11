#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG { template <typename T1, typename T2, typename T3> class DictionaryDataHolder_3; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DictionaryDataHolder_3__GetEverySingleElem_d__2_TypeDefinitionIndex = 38059;

	template <typename T1, typename T2, typename T3>
	class DictionaryDataHolder_3__GetEverySingleElem_d__2 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Object* __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::miHoYo::HYG::DictionaryDataHolder_3<::System::Object*, ::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Object* __7__wrap2; // 0x0
		::System::Collections::IEnumerator* __7__wrap3; // 0x0
	};
}
