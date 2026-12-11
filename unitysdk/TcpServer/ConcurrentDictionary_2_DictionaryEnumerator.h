#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }

namespace TcpServer
{
	inline static constexpr unsigned int ConcurrentDictionary_2_DictionaryEnumerator_TypeDefinitionIndex = 5318;

	template <typename T1, typename T2>
	class ConcurrentDictionary_2_DictionaryEnumerator : public ::System::Object
	{
	public:
		::System::Collections::Generic::IEnumerator_1<::System::Collections::Generic::KeyValuePair_2<::System::Object*, ::System::Object*>>* m_enumerator; // 0x0
	};
}
