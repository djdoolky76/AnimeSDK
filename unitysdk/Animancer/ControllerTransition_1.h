#pragma once
#include "unitysdk/unitysdk.h"

namespace System { class Object; }
namespace UnityEngine { class RuntimeAnimatorController; }

namespace Animancer
{
	inline static constexpr unsigned int ControllerTransition_1_TypeDefinitionIndex = 57983;

	template <typename T>
	class ControllerTransition_1
	{
	public:
		::UnityEngine::RuntimeAnimatorController* _Controller; // 0x0
		::Il2CppArray<::System::Object*>* _ActionsOnStop; // 0x0
	};
}
