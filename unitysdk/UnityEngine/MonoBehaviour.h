#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Behaviour.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Threading { class CancellationTokenSource; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class Object; }

#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_1_OFFSET UNITYSDK_OFFSET(0x1506B9D0)
#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_2_OFFSET UNITYSDK_OFFSET(0x1506B6F0)
#define UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET UNITYSDK_OFFSET(0x1506B6E0)
#define UNITYENGINE_MONOBEHAVIOUR_GETSCRIPTCLASSNAME_OFFSET UNITYSDK_OFFSET(0x1506BA00)
#define UNITYENGINE_MONOBEHAVIOUR_GET_DESTROYCANCELLATIONTOKEN_OFFSET UNITYSDK_OFFSET(0x1506B7E0)
#define UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTACTIVEINTREE_OFFSET UNITYSDK_OFFSET(0x1506B5F0)
#define UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTDEACTIVEINTREE_OFFSET UNITYSDK_OFFSET(0x1506BAF0)
#define UNITYENGINE_MONOBEHAVIOUR_GET_USEGUILAYOUT_OFFSET UNITYSDK_OFFSET(0x1506BBE0)
#define UNITYENGINE_MONOBEHAVIOUR_INTERNAL_CANCELINVOKEALL_OFFSET UNITYSDK_OFFSET(0x1506B9E0)
#define UNITYENGINE_MONOBEHAVIOUR_INTERNAL_ISINVOKINGALL_OFFSET UNITYSDK_OFFSET(0x1506B9C0)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKEDELAYED_OFFSET UNITYSDK_OFFSET(0x1506B7D0)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKEREPEATING_OFFSET UNITYSDK_OFFSET(0x1506BA10)
#define UNITYENGINE_MONOBEHAVIOUR_INVOKE_OFFSET UNITYSDK_OFFSET(0x1506B7C0)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_1_OFFSET UNITYSDK_OFFSET(0x1506BAD0)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_2_OFFSET UNITYSDK_OFFSET(0x1506BAE0)
#define UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET UNITYSDK_OFFSET(0x1506B9B0)
#define UNITYENGINE_MONOBEHAVIOUR_ISOBJECTMONOBEHAVIOUR_OFFSET UNITYSDK_OFFSET(0x1506B5B0)
#define UNITYENGINE_MONOBEHAVIOUR_ONCANCELLATIONTOKENCREATED_OFFSET UNITYSDK_OFFSET(0x1506B5E0)
#define UNITYENGINE_MONOBEHAVIOUR_RAISECANCELLATION_OFFSET UNITYSDK_OFFSET(0x1506BBA0)
#define UNITYENGINE_MONOBEHAVIOUR_SET_USEGUILAYOUT_OFFSET UNITYSDK_OFFSET(0x1506B700)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED2_OFFSET UNITYSDK_OFFSET(0x1506B5D0)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED_OFFSET UNITYSDK_OFFSET(0x1506B6D0)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_1_OFFSET UNITYSDK_OFFSET(0x1506B710)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_2_OFFSET UNITYSDK_OFFSET(0x1506B9F0)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_AUTO_OFFSET UNITYSDK_OFFSET(0x1506BBD0)
#define UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1506B600)
#define UNITYENGINE_MONOBEHAVIOUR_STOPALLCOROUTINES_OFFSET UNITYSDK_OFFSET(0x1506BBC0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEFROMENUMERATORMANAGED_OFFSET UNITYSDK_OFFSET(0x1506B7B0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEMANAGED_OFFSET UNITYSDK_OFFSET(0x1506B5C0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_1_OFFSET UNITYSDK_OFFSET(0x1506BAC0)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_2_OFFSET UNITYSDK_OFFSET(0x1506BB00)
#define UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0x1506B510)
#define UNITYENGINE_MONOBEHAVIOUR__CTOR_OFFSET UNITYSDK_OFFSET(0x15042150)

namespace UnityEngine
{
	inline static constexpr unsigned int MonoBehaviour_TypeDefinitionIndex = 52394;

	class MonoBehaviour : public ::UnityEngine::Behaviour
	{
	public:
		::System::Threading::CancellationTokenSource* m_CancellationTokenSource; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR__CTOR_OFFSET))(this);
		}

		::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::UnityEngine::Coroutine* StartCoroutineManaged2(::System::Collections::IEnumerator* EEE233DF2B159D6B)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED2_OFFSET))(this, EEE233DF2B159D6B);
		}

		::System::Void OnCancellationTokenCreated()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_ONCANCELLATIONTOKENCREATED_OFFSET))(this);
		}

		::System::Boolean get_lightWeightActiveInTree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTACTIVEINTREE_OFFSET))(this);
		}

		static ::System::Boolean IsObjectMonoBehaviour(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_ISOBJECTMONOBEHAVIOUR_OFFSET))(E6305A864FEE47A4);
		}

		::UnityEngine::Coroutine* StartCoroutine(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::System::Void CancelInvoke(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Void set_useGUILayout(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_SET_USEGUILAYOUT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Coroutine* StartCoroutineManaged(::System::String* F68944EED7D71C0F, ::System::Object* E195662459BB85EA)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::String*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINEMANAGED_OFFSET))(this, F68944EED7D71C0F, E195662459BB85EA);
		}

		::UnityEngine::Coroutine* StartCoroutine_1(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_1_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void StopCoroutineFromEnumeratorManaged(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEFROMENUMERATORMANAGED_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void Invoke(::System::String* F68944EED7D71C0F, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_INVOKE_OFFSET))(this, F68944EED7D71C0F, E593720934ACDA9A);
		}

		::System::Threading::CancellationToken get_destroyCancellationToken()
		{
			return ((::System::Threading::CancellationToken(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_GET_DESTROYCANCELLATIONTOKEN_OFFSET))(this);
		}

		::System::Boolean IsInvoking()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_OFFSET))(this);
		}

		::System::Void StopCoroutineManaged(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINEMANAGED_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void CancelInvoke_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_1_OFFSET))(this);
		}

		static ::System::Void Internal_CancelInvokeAll(::UnityEngine::MonoBehaviour* A8BA3DF72DCA74F3)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_INTERNAL_CANCELINVOKEALL_OFFSET))(A8BA3DF72DCA74F3);
		}

		::UnityEngine::Coroutine* StartCoroutine_2(::System::String* F68944EED7D71C0F)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_2_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::String* GetScriptClassName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_GETSCRIPTCLASSNAME_OFFSET))(this);
		}

		::System::Void InvokeRepeating(::System::String* F68944EED7D71C0F, ::System::Single E593720934ACDA9A, ::System::Single AD929F41A679933D)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_INVOKEREPEATING_OFFSET))(this, F68944EED7D71C0F, E593720934ACDA9A, AD929F41A679933D);
		}

		::System::Void StopCoroutine_1(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_1_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Boolean IsInvoking_1(::System::String* F68944EED7D71C0F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_1_OFFSET))(this, F68944EED7D71C0F);
		}

		::System::Boolean get_lightWeightDeactiveInTree()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_GET_LIGHTWEIGHTDEACTIVEINTREE_OFFSET))(this);
		}

		::System::Void StopCoroutine_2(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPCOROUTINE_2_OFFSET))(this, B7B225F74FE8DED2);
		}

		static ::System::Boolean Internal_IsInvokingAll(::UnityEngine::MonoBehaviour* A8BA3DF72DCA74F3)
		{
			return ((::System::Boolean(*)(::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_INTERNAL_ISINVOKINGALL_OFFSET))(A8BA3DF72DCA74F3);
		}

		::System::Void RaiseCancellation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_RAISECANCELLATION_OFFSET))(this);
		}

		::System::Void StopAllCoroutines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STOPALLCOROUTINES_OFFSET))(this);
		}

		::UnityEngine::Coroutine* StartCoroutine_Auto(::System::Collections::IEnumerator* B7B225F74FE8DED2)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_STARTCOROUTINE_AUTO_OFFSET))(this, B7B225F74FE8DED2);
		}

		static ::System::Void InvokeDelayed(::UnityEngine::MonoBehaviour* A8BA3DF72DCA74F3, ::System::String* F68944EED7D71C0F, ::System::Single E593720934ACDA9A, ::System::Single AD929F41A679933D)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*, ::System::String*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_INVOKEDELAYED_OFFSET))(A8BA3DF72DCA74F3, F68944EED7D71C0F, E593720934ACDA9A, AD929F41A679933D);
		}

		static ::System::Boolean IsInvoking_2(::UnityEngine::MonoBehaviour* A8BA3DF72DCA74F3, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Boolean(*)(::UnityEngine::MonoBehaviour*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_ISINVOKING_2_OFFSET))(A8BA3DF72DCA74F3, F68944EED7D71C0F);
		}

		::System::Boolean get_useGUILayout()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_GET_USEGUILAYOUT_OFFSET))(this);
		}

		static ::System::Void CancelInvoke_2(::UnityEngine::MonoBehaviour* A8BA3DF72DCA74F3, ::System::String* F68944EED7D71C0F)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_MONOBEHAVIOUR_CANCELINVOKE_2_OFFSET))(A8BA3DF72DCA74F3, F68944EED7D71C0F);
		}
	};
}
