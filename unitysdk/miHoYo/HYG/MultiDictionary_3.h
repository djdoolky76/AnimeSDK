#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int MultiDictionary_3_TypeDefinitionIndex = 15582;

	template <typename T1, typename T2, typename T3>
	class MultiDictionary_3 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<T1, T2>* m_Key1Dict; // 0x0
		::System::Collections::Generic::Dictionary_2<T3, T2>* m_Key2Dict; // 0x0
		::System::Collections::Generic::List_1<::System::Collections::Generic::KeyValuePair_2<T1, T3>>* m_keyPair; // 0x0
	};
}
