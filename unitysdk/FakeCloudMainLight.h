#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class MeshRenderer; }

#define FAKECLOUDMAINLIGHT_APPLYIFNEEDED_OFFSET UNITYSDK_OFFSET(0xD3EE670)
#define FAKECLOUDMAINLIGHT_APPLYTORENDERER_OFFSET UNITYSDK_OFFSET(0xD3EE220)
#define FAKECLOUDMAINLIGHT_AUTOFINDTARGETRENDERER_OFFSET UNITYSDK_OFFSET(0xD3ED1E0)
#define FAKECLOUDMAINLIGHT_CLEAROVERRIDE_1_OFFSET UNITYSDK_OFFSET(0xD3EE4E0)
#define FAKECLOUDMAINLIGHT_CLEAROVERRIDE_OFFSET UNITYSDK_OFFSET(0xD3EDF00)
#define FAKECLOUDMAINLIGHT_COMPUTEDIROVERRIDE_OFFSET UNITYSDK_OFFSET(0xD3EEAF0)
#define FAKECLOUDMAINLIGHT_FORCEAPPLY_OFFSET UNITYSDK_OFFSET(0xD3EEDA0)
#define FAKECLOUDMAINLIGHT_GET_HANDLESCALE_OFFSET UNITYSDK_OFFSET(0xD3EF210)
#define FAKECLOUDMAINLIGHT_GET_LIGHTCOLOR_OFFSET UNITYSDK_OFFSET(0xD3EF0C0)
#define FAKECLOUDMAINLIGHT_GET_TARGETRENDERER_OFFSET UNITYSDK_OFFSET(0xD3EE1B0)
#define FAKECLOUDMAINLIGHT_GET_USEFAKEMAINLIGHT_OFFSET UNITYSDK_OFFSET(0xD3EE490)
#define FAKECLOUDMAINLIGHT_GET_WORLDLIGHTDIRECTION_OFFSET UNITYSDK_OFFSET(0xD3EEEF0)
#define FAKECLOUDMAINLIGHT_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD3EEC60)
#define FAKECLOUDMAINLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD3EED00)
#define FAKECLOUDMAINLIGHT_REPAINTPREVIEW_OFFSET UNITYSDK_OFFSET(0xD3EE120)
#define FAKECLOUDMAINLIGHT_RESET_OFFSET UNITYSDK_OFFSET(0xD3ED130)
#define FAKECLOUDMAINLIGHT_SETWORLDDIRECTION_OFFSET UNITYSDK_OFFSET(0xD3EF0D0)
#define FAKECLOUDMAINLIGHT_SUPPORTSFAKEMAINLIGHT_OFFSET UNITYSDK_OFFSET(0xD3EDD20)
#define FAKECLOUDMAINLIGHT_SYNCFROMSCENESUN_OFFSET UNITYSDK_OFFSET(0xD3ED780)
#define FAKECLOUDMAINLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD3EEF80)
#define FAKECLOUDMAINLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xD3EE4A0)

inline static constexpr unsigned int FakeCloudMainLight_TypeDefinitionIndex = 18366;

class FakeCloudMainLight : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::String* DirPropertyName; // 0x0
	// static const ::System::String* ColorPropertyName; // 0x0
	::System::Boolean _useFakeMainLight; // 0x20
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 _lightDirection; // 0x24
	::UnityEngine::Color _lightColor; // 0x30
	::UnityEngine::MeshRenderer* _targetRenderer; // 0x40
	::System::Single _handleScale; // 0x48
	::UnityEngine::Vector4 _lastDir; // 0x4C
	::UnityEngine::Color _lastColor; // 0x5C
	::System::Byte _padding1[0x4];
	::UnityEngine::MeshRenderer* _lastTarget; // 0x70
	::System::Boolean _lastApplySucceeded; // 0x78
	::System::Byte _padding2[0x3];
	::System::Int32 _reassertCounter; // 0x7C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT__CTOR_OFFSET))(this);
	}

	::System::Void Reset()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_RESET_OFFSET))(this);
	}

	::System::Void AutoFindTargetRenderer()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_AUTOFINDTARGETRENDERER_OFFSET))(this);
	}

	static ::System::Void ClearOverride(::UnityEngine::MeshRenderer* B139C40FA156547E)
	{
		return ((::System::Void(*)(::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_CLEAROVERRIDE_OFFSET))(B139C40FA156547E);
	}

	::UnityEngine::MeshRenderer* get_TargetRenderer()
	{
		return ((::UnityEngine::MeshRenderer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_GET_TARGETRENDERER_OFFSET))(this);
	}

	::System::Void ApplyToRenderer(::UnityEngine::MeshRenderer* B139C40FA156547E, ::UnityEngine::Vector4 BCE7ABB9696C7107, ::UnityEngine::Color E82EDB15B6C516A7)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshRenderer*, ::UnityEngine::Vector4, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_APPLYTORENDERER_OFFSET))(this, B139C40FA156547E, BCE7ABB9696C7107, E82EDB15B6C516A7);
	}

	::System::Boolean get_UseFakeMainLight()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_GET_USEFAKEMAINLIGHT_OFFSET))(this);
	}

	::System::Void ClearOverride_1()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_CLEAROVERRIDE_1_OFFSET))(this);
	}

	::System::Void SyncFromSceneSun()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_SYNCFROMSCENESUN_OFFSET))(this);
	}

	::System::Void ApplyIfNeeded()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_APPLYIFNEEDED_OFFSET))(this);
	}

	static ::System::Boolean SupportsFakeMainLight(::UnityEngine::MeshRenderer* B139C40FA156547E)
	{
		return ((::System::Boolean(*)(::UnityEngine::MeshRenderer*))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_SUPPORTSFAKEMAINLIGHT_OFFSET))(B139C40FA156547E);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_ONENABLE_OFFSET))(this);
	}

	static ::System::Void RepaintPreview()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_REPAINTPREVIEW_OFFSET))();
	}

	::UnityEngine::Vector3 get_WorldLightDirection()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_GET_WORLDLIGHTDIRECTION_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_UPDATE_OFFSET))(this);
	}

	::UnityEngine::Color get_LightColor()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_GET_LIGHTCOLOR_OFFSET))(this);
	}

	::UnityEngine::Vector4 ComputeDirOverride()
	{
		return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_COMPUTEDIROVERRIDE_OFFSET))(this);
	}

	::System::Void ForceApply()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_FORCEAPPLY_OFFSET))(this);
	}

	::System::Void SetWorldDirection(::UnityEngine::Vector3 A1B6AC4A9615470D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_SETWORLDDIRECTION_OFFSET))(this, A1B6AC4A9615470D);
	}

	::System::Single get_HandleScale()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + FAKECLOUDMAINLIGHT_GET_HANDLESCALE_OFFSET))(this);
	}
};
