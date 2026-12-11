#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class MonoBehaviour; }

#define MIHOYO_HYG_COROUTINEMANAGER_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB56E700)
#define MIHOYO_HYG_COROUTINEMANAGER_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB56D740)
#define MIHOYO_HYG_COROUTINEMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xB56EA20)
#define MIHOYO_HYG_COROUTINEMANAGER_GET_PROVIDER_OFFSET UNITYSDK_OFFSET(0xB56CC80)
#define MIHOYO_HYG_COROUTINEMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xB56D2E0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERFRAMESCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56D630)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERFRAMES_OFFSET UNITYSDK_OFFSET(0xB56E270)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERSPLASHSCREEN_OFFSET UNITYSDK_OFFSET(0xB56E000)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKECOROUTINEAFTERSPLASHSCREEN_OFFSET UNITYSDK_OFFSET(0xB56D1C0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKECOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56CDB0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEENDOFFRAMECOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56DD00)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEENDOFFRAME_OFFSET UNITYSDK_OFFSET(0xB56DAA0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKENEXTFRAME_OFFSET UNITYSDK_OFFSET(0xB56E7B0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEREALTIMECOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56CFE0)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKEREALTIME_OFFSET UNITYSDK_OFFSET(0xB56D380)
#define MIHOYO_HYG_COROUTINEMANAGER_INVOKE_OFFSET UNITYSDK_OFFSET(0xB56CA00)
#define MIHOYO_HYG_COROUTINEMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0xB56DE00)
#define MIHOYO_HYG_COROUTINEMANAGER_REMOVECOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56D100)
#define MIHOYO_HYG_COROUTINEMANAGER_SETCOROUTINEPROVIDER_OFFSET UNITYSDK_OFFSET(0xB56CEC0)
#define MIHOYO_HYG_COROUTINEMANAGER_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56DEA0)
#define MIHOYO_HYG_COROUTINEMANAGER_STOPALLCOROUTINES_OFFSET UNITYSDK_OFFSET(0xB56D7F0)
#define MIHOYO_HYG_COROUTINEMANAGER_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0xB56E4F0)
#define MIHOYO_HYG_COROUTINEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xB56CF80)
#define MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET UNITYSDK_OFFSET(0xB56E7A0)
#define MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET UNITYSDK_OFFSET(0xB56CF70)
#define MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xB56E4E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CoroutineManager_TypeDefinitionIndex = 7964;

	class CoroutineManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::Coroutine*>* _coroutines; // 0x18
		::UnityEngine::MonoBehaviour* _coroutineProvider; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER__CTOR_OFFSET))(this);
		}

		::UnityEngine::Coroutine* Invoke(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKE_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		::System::Void SetCoroutineProvider(::UnityEngine::MonoBehaviour* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_SETCOROUTINEPROVIDER_OFFSET))(this, B6C1F58957DAAAF5);
		}

		::System::Void __iFixBaseProxy_ClearOnLevelDestroy(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_CLEARONLEVELDESTROY_OFFSET))(this, BB578268137759BE);
		}

		::System::Collections::IEnumerator* InvokeRealtimeCoroutine(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEREALTIMECOROUTINE_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, B14657CECD5DC7FF);
		}

		::System::Void RemoveCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_REMOVECOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Collections::IEnumerator* InvokeCoroutineAfterSplashScreen(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKECOROUTINEAFTERSPLASHSCREEN_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, B14657CECD5DC7FF);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INIT_OFFSET))(this);
		}

		::UnityEngine::Coroutine* InvokeRealtime(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEREALTIME_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		::System::Collections::IEnumerator* InvokeAfterFramesCoroutine(::System::Int32 F0A5754B0371C936, ::System::Action* B3D271288425E9AB, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERFRAMESCOROUTINE_OFFSET))(this, F0A5754B0371C936, B3D271288425E9AB, B14657CECD5DC7FF);
		}

		::System::Void ClearOnLevelDestroy(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_CLEARONLEVELDESTROY_OFFSET))(this, A36DA081A8D8D37C);
		}

		::UnityEngine::Coroutine* InvokeEndOfFrame(::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEENDOFFRAME_OFFSET))(this, B3D271288425E9AB, A715B2865906F870);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_RELOADRES_OFFSET))(this);
		}

		::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Collections::IEnumerator*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_STARTCOROUTINE_OFFSET))(this, B7B225F74FE8DED2, A715B2865906F870);
		}

		::UnityEngine::Coroutine* InvokeAfterSplashScreen(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERSPLASHSCREEN_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		::UnityEngine::Coroutine* InvokeAfterFrames(::System::Int32 F0A5754B0371C936, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Int32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEAFTERFRAMES_OFFSET))(this, F0A5754B0371C936, B3D271288425E9AB, A715B2865906F870);
		}

		::System::Collections::IEnumerator* InvokeEndOfFrameCoroutine(::System::Action* B3D271288425E9AB, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKEENDOFFRAMECOROUTINE_OFFSET))(this, B3D271288425E9AB, B14657CECD5DC7FF);
		}

		::System::Void StopAllCoroutines()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_STOPALLCOROUTINES_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_STOPCOROUTINE_OFFSET))(this, B7B225F74FE8DED2);
		}

		::System::Void ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_CLEARONDISCONNECT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnDisconnect()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER___IFIXBASEPROXY_CLEARONDISCONNECT_OFFSET))(this);
		}

		::UnityEngine::Coroutine* InvokeNextFrame(::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::PVOID, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKENEXTFRAME_OFFSET))(this, B3D271288425E9AB, A715B2865906F870);
		}

		::System::Collections::IEnumerator* InvokeCoroutine(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Action* B14657CECD5DC7FF)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Single, ::System::Action*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_INVOKECOROUTINE_OFFSET))(this, AFD5C6E23FE127FA, B3D271288425E9AB, B14657CECD5DC7FF);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_DESTROY_OFFSET))(this);
		}

		::UnityEngine::MonoBehaviour* get_provider()
		{
			return ((::UnityEngine::MonoBehaviour*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COROUTINEMANAGER_GET_PROVIDER_OFFSET))(this);
		}
	};
}
