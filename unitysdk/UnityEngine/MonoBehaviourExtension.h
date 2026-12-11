#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class MonoBehaviour; }

#define UNITYENGINE_MONOBEHAVIOUREXTENSION_DELAYCALL_OFFSET UNITYSDK_OFFSET(0xAFB32B0)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION_INVOKENEXTFRAME_OFFSET UNITYSDK_OFFSET(0xAFB33B0)
#define UNITYENGINE_MONOBEHAVIOUREXTENSION_INVOKE_OFFSET UNITYSDK_OFFSET(0xAFB3490)

namespace UnityEngine
{
	inline static constexpr unsigned int MonoBehaviourExtension_TypeDefinitionIndex = 5732;

	class MonoBehaviourExtension : public ::System::Object
	{
	public:
		static ::System::Collections::IEnumerator* DelayCall(::System::Action* E9D95F37F8454EEA, ::System::Nullable_1<::System::Single> B0907B37FF016B21)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Action*, ::System::Nullable_1<::System::Single>))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION_DELAYCALL_OFFSET))(E9D95F37F8454EEA, B0907B37FF016B21);
		}

		static ::System::Void InvokeNextFrame(::UnityEngine::MonoBehaviour* A45E4C0F8A0229E8, ::System::Action* E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION_INVOKENEXTFRAME_OFFSET))(A45E4C0F8A0229E8, E9D95F37F8454EEA);
		}

		static ::System::Void Invoke(::UnityEngine::MonoBehaviour* A45E4C0F8A0229E8, ::System::Action* E9D95F37F8454EEA, ::System::Single B0907B37FF016B21)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*, ::System::Action*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUREXTENSION_INVOKE_OFFSET))(A45E4C0F8A0229E8, E9D95F37F8454EEA, B0907B37FF016B21);
		}
	};
}
