#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform { template <typename T1, typename T2, typename T3, typename T4> class KeyValueUnmarshaller_4; }

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int DictionaryUnmarshaller_4_TypeDefinitionIndex = 41116;

	template <typename T1, typename T2, typename T3, typename T4>
	class DictionaryUnmarshaller_4 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Transform::KeyValueUnmarshaller_4<::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*>* KVUnmarshaller; // 0x0
	};
}
