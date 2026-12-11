#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Events/BaseInvokableCall.h"

namespace System { class Object; }
namespace UnityEngine::Events { template <typename T1, typename T2> class UnityAction_2; }

namespace UnityEngine::Events
{
	inline static constexpr unsigned int InvokableCall_2_TypeDefinitionIndex = 52736;

	template <typename T1, typename T2>
	class InvokableCall_2 : public ::UnityEngine::Events::BaseInvokableCall
	{
	public:
		::UnityEngine::Events::UnityAction_2<::System::Object*, ::System::Object*>* Delegate; // 0x0
	};
}
