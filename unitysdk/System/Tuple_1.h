#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System
{
	inline static constexpr unsigned int Tuple_1_TypeDefinitionIndex = 42824;

	template <typename T>
	class Tuple_1 : public ::System::Object
	{
	public:
		T m_Item1; // 0x0
	};
}
