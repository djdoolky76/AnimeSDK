#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Events/BaseInvokableCall.h"

namespace System { class Object; }
namespace UnityEngine::Events { template <typename T1, typename T2, typename T3, typename T4> class UnityAction_4; }

namespace UnityEngine::Events
{
	inline static constexpr unsigned int InvokableCall_4_TypeDefinitionIndex = 52204;

	template <typename T1, typename T2, typename T3, typename T4>
	class InvokableCall_4 : public ::UnityEngine::Events::BaseInvokableCall
	{
	public:
		::UnityEngine::Events::UnityAction_4<::System::Object*, ::System::Object*, ::System::Object*, ::System::Object*>* Delegate; // 0x0
	};
}
