#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace System { class String; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_CAPTURE_OFFSET UNITYSDK_OFFSET(0xA842170)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xA842480)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONACTIVESCENECHANGED_OFFSET UNITYSDK_OFFSET(0xA841E90)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xA8420D0)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA842270)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA841C80)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONSCENEUNLOADED_OFFSET UNITYSDK_OFFSET(0xA842890)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_PARENTNAME_OFFSET UNITYSDK_OFFSET(0xA842710)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_SNAPSHOT_OFFSET UNITYSDK_OFFSET(0xA841FF0)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_START_OFFSET UNITYSDK_OFFSET(0xA841F40)
#define MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0xA842870)

namespace miHoYo::HYG::Diagnostics
{
	inline static constexpr unsigned int MonoMainCameraSceneWatcher_TypeDefinitionIndex = 3221;

	class MonoMainCameraSceneWatcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::String* _lastSceneName; // 0x20
		::System::Int32 _lastSceneHandle; // 0x28
		::System::Boolean _lastSceneLoaded; // 0x2C
		::System::Boolean _lastSceneValid; // 0x2D
		::System::Byte _padding0[0x2];
		::UnityEngine::Transform* _lastParent; // 0x30
		::System::Boolean _inited; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnActiveSceneChanged(::UnityEngine::SceneManagement::Scene F4191CE07968336A, ::UnityEngine::SceneManagement::Scene F057CEE851D2D769)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONACTIVESCENECHANGED_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_START_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONDESTROY_OFFSET))(this);
		}

		::System::Void Snapshot(::System::String* AF861BD530DB4C30)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_SNAPSHOT_OFFSET))(this, AF861BD530DB4C30);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_LATEUPDATE_OFFSET))(this);
		}

		static ::System::String* ParentName(::UnityEngine::Transform* E3528DD04464D710)
		{
			return ((::System::String*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_PARENTNAME_OFFSET))(E3528DD04464D710);
		}

		::System::Void Capture(::UnityEngine::SceneManagement::Scene F26414C46C419C55)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_CAPTURE_OFFSET))(this, F26414C46C419C55);
		}

		::System::Void OnSceneUnloaded(::UnityEngine::SceneManagement::Scene BFFF43326D1BCEB8)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DIAGNOSTICS_MONOMAINCAMERASCENEWATCHER_ONSCENEUNLOADED_OFFSET))(this, BFFF43326D1BCEB8);
		}
	};
}
