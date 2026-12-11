#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Transform
{
	inline static constexpr unsigned int KeyValueUnmarshaller_4_TypeDefinitionIndex = 41471;

	template <typename T1, typename T2, typename T3, typename T4>
	class KeyValueUnmarshaller_4 : public ::System::Object
	{
	public:
		T1 keyUnmarshaller; // 0x0
		T2 valueUnmarshaller; // 0x0
	};
}
