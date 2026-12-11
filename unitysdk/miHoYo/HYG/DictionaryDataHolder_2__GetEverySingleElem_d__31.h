#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections { class IEnumerator; }
namespace miHoYo::HYG { template <typename T1, typename T2> class DictionaryDataHolder_2; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DictionaryDataHolder_2__GetEverySingleElem_d__31_TypeDefinitionIndex = 39367;

	template <typename T1, typename T2>
	class DictionaryDataHolder_2__GetEverySingleElem_d__31 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Object* __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::miHoYo::HYG::DictionaryDataHolder_2<::System::Object*, ::System::Object*>* __4__this; // 0x0
		::System::Object* __7__wrap1; // 0x0
		::System::Collections::IEnumerator* __7__wrap2; // 0x0
	};
}
