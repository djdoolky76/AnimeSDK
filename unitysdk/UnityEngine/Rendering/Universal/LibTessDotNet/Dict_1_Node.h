#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine::Rendering::Universal::LibTessDotNet
{
	inline static constexpr unsigned int Dict_1_Node_TypeDefinitionIndex = 48123;

	template <typename T>
	class Dict_1_Node : public ::System::Object
	{
	public:
		T _key; // 0x0
		::System::Object* _prev; // 0x0
		::System::Object* _next; // 0x0
	};
}
