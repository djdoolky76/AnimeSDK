#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Splines
{
	inline static constexpr unsigned int SplinePath_1_TypeDefinitionIndex = 60467;

	template <typename T>
	class SplinePath_1 : public ::System::Object
	{
	public:
		::Il2CppArray<T>* m_Splines; // 0x0
		::Il2CppArray<::System::Int32>* m_Splits; // 0x0
	};
}
