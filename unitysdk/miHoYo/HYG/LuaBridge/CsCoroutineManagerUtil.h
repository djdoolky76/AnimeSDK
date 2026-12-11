#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }
namespace UnityEngine { class Coroutine; }
namespace UnityEngine { class MonoBehaviour; }

#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEAFTERFRAMES_OFFSET UNITYSDK_OFFSET(0xC684CB0)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEAFTERSPLASHSCREEN_OFFSET UNITYSDK_OFFSET(0xC684F60)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEENDOFFRAME_OFFSET UNITYSDK_OFFSET(0xC684E10)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKENEXTFRAME_OFFSET UNITYSDK_OFFSET(0xC685720)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEREALTIME_OFFSET UNITYSDK_OFFSET(0xC6850C0)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKE_OFFSET UNITYSDK_OFFSET(0xC685870)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_ISNULL_OFFSET UNITYSDK_OFFSET(0xC6854B0)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_REMOVECOROUTINE_OFFSET UNITYSDK_OFFSET(0xC6855E0)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_SETCOROUTINEPROVIDER_OFFSET UNITYSDK_OFFSET(0xC685360)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STARTCOROUTINE_OFFSET UNITYSDK_OFFSET(0xC6859D0)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STOPALLCOROUTINES_OFFSET UNITYSDK_OFFSET(0xC684B80)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STOPCOROUTINE_OFFSET UNITYSDK_OFFSET(0xC685220)
#define MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL__CTOR_OFFSET UNITYSDK_OFFSET(0xC6854A0)

namespace miHoYo::HYG::LuaBridge
{
	inline static constexpr unsigned int CsCoroutineManagerUtil_TypeDefinitionIndex = 13716;

	class CsCoroutineManagerUtil : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL__CTOR_OFFSET))(this);
		}

		static ::System::Void StopAllCoroutines()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STOPALLCOROUTINES_OFFSET))();
		}

		static ::UnityEngine::Coroutine* InvokeAfterFrames(::System::Int32 F0A5754B0371C936, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Int32, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEAFTERFRAMES_OFFSET))(F0A5754B0371C936, B3D271288425E9AB, A715B2865906F870);
		}

		static ::UnityEngine::Coroutine* InvokeEndOfFrame(::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEENDOFFRAME_OFFSET))(B3D271288425E9AB, A715B2865906F870);
		}

		static ::UnityEngine::Coroutine* InvokeAfterSplashScreen(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEAFTERSPLASHSCREEN_OFFSET))(AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		static ::UnityEngine::Coroutine* InvokeRealtime(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKEREALTIME_OFFSET))(AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		static ::System::Void StopCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STOPCOROUTINE_OFFSET))(B7B225F74FE8DED2);
		}

		static ::System::Void SetCoroutineProvider(::UnityEngine::MonoBehaviour* B6C1F58957DAAAF5)
		{
			return ((::System::Void(*)(::UnityEngine::MonoBehaviour*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_SETCOROUTINEPROVIDER_OFFSET))(B6C1F58957DAAAF5);
		}

		static ::System::Boolean IsNull()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_ISNULL_OFFSET))();
		}

		static ::System::Void RemoveCoroutine(::UnityEngine::Coroutine* B7B225F74FE8DED2)
		{
			return ((::System::Void(*)(::UnityEngine::Coroutine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_REMOVECOROUTINE_OFFSET))(B7B225F74FE8DED2);
		}

		static ::UnityEngine::Coroutine* InvokeNextFrame(::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKENEXTFRAME_OFFSET))(B3D271288425E9AB, A715B2865906F870);
		}

		static ::UnityEngine::Coroutine* Invoke(::System::Single AFD5C6E23FE127FA, ::System::Action* B3D271288425E9AB, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Single, ::System::Action*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_INVOKE_OFFSET))(AFD5C6E23FE127FA, B3D271288425E9AB, A715B2865906F870);
		}

		static ::UnityEngine::Coroutine* StartCoroutine(::System::Collections::IEnumerator* B7B225F74FE8DED2, ::System::Boolean A715B2865906F870)
		{
			return ((::UnityEngine::Coroutine*(*)(::System::Collections::IEnumerator*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LUABRIDGE_CSCOROUTINEMANAGERUTIL_STARTCOROUTINE_OFFSET))(B7B225F74FE8DED2, A715B2865906F870);
		}
	};
}
