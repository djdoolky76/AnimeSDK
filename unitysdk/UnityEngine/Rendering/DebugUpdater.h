#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/ScreenOrientation.h"

namespace System { class Action; }
namespace System::Collections { class IEnumerator; }

#define UNITYENGINE_RENDERING_DEBUGUPDATER_ASSIGNDEFAULTACTIONS_OFFSET UNITYSDK_OFFSET(0x14CA8B30)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_CHECKINPUTMODULEEXISTS_OFFSET UNITYSDK_OFFSET(0x14CA8D20)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_CREATEDEBUGEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x14CA8A10)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_DESTROYDEBUGEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x14CA86D0)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_DISABLERUNTIME_OFFSET UNITYSDK_OFFSET(0x14CA7920)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_DOAFTERINPUTMODULEUPDATED_OFFSET UNITYSDK_OFFSET(0x14CA7BE0)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_ENABLERUNTIME_OFFSET UNITYSDK_OFFSET(0x14CA82C0)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_ENSUREEXACTLYONEEVENTSYSTEM_OFFSET UNITYSDK_OFFSET(0x14CA8480)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_HANDLEINTERNALEVENTSYSTEMCOMPONENTS_OFFSET UNITYSDK_OFFSET(0x14C752C0)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_REFRESHRUNTIMEUINEXTFRAME_OFFSET UNITYSDK_OFFSET(0x14CA8270)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_RUNTIMEINIT_OFFSET UNITYSDK_OFFSET(0x14CA82B0)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_SETENABLED_OFFSET UNITYSDK_OFFSET(0x14C74B70)
#define UNITYENGINE_RENDERING_DEBUGUPDATER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CA7C40)
#define UNITYENGINE_RENDERING_DEBUGUPDATER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA8E90)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DebugUpdater_TypeDefinitionIndex = 54256;

	class DebugUpdater : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::UnityEngine::Rendering::DebugUpdater** StaticGet_s_Instance()
		{
			return (::UnityEngine::Rendering::DebugUpdater**)Il2CppClass::FromTypeDefinitionIndex(DebugUpdater_TypeDefinitionIndex)->GetStaticField(0x28470, 2);
		}
		::UnityEngine::ScreenOrientation m_Orientation; // 0x20
		::System::Boolean m_RuntimeUiWasVisibleLastFrame; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER__CTOR_OFFSET))(this);
		}

		static ::System::Void DisableRuntime()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_DISABLERUNTIME_OFFSET))();
		}

		::System::Collections::IEnumerator* DoAfterInputModuleUpdated(::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_DOAFTERINPUTMODULEUPDATED_OFFSET))(this, B68FE63E3C4511BA);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_UPDATE_OFFSET))(this);
		}

		static ::System::Void RuntimeInit()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_RUNTIMEINIT_OFFSET))();
		}

		static ::System::Void EnableRuntime()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_ENABLERUNTIME_OFFSET))();
		}

		::System::Void EnsureExactlyOneEventSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_ENSUREEXACTLYONEEVENTSYSTEM_OFFSET))(this);
		}

		::System::Void CreateDebugEventSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_CREATEDEBUGEVENTSYSTEM_OFFSET))(this);
		}

		static ::System::Collections::IEnumerator* RefreshRuntimeUINextFrame()
		{
			return ((::System::Collections::IEnumerator*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_REFRESHRUNTIMEUINEXTFRAME_OFFSET))();
		}

		static ::System::Void HandleInternalEventSystemComponents(::System::Boolean E9114A01A377564E)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_HANDLEINTERNALEVENTSYSTEMCOMPONENTS_OFFSET))(E9114A01A377564E);
		}

		::System::Void DestroyDebugEventSystem()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_DESTROYDEBUGEVENTSYSTEM_OFFSET))(this);
		}

		::System::Void AssignDefaultActions()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_ASSIGNDEFAULTACTIONS_OFFSET))(this);
		}

		::System::Void CheckInputModuleExists()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_CHECKINPUTMODULEEXISTS_OFFSET))(this);
		}

		static ::System::Void SetEnabled(::System::Boolean A22745965382A559)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DEBUGUPDATER_SETENABLED_OFFSET))(A22745965382A559);
		}
	};
}
