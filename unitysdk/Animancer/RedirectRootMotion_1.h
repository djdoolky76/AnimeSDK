#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Animator; }

namespace Animancer
{
	inline static constexpr unsigned int RedirectRootMotion_1_TypeDefinitionIndex = 58003;

	template <typename T>
	class RedirectRootMotion_1 : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Animator* _Animator; // 0x0
		T _Target; // 0x0
	};
}
