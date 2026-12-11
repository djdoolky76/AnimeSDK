#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FullScreenPassRendererFeature_InjectionPoint.h"
#include "unitysdk/FullScreenPassRendererFeature_Version.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRenderPassInput.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

class FullScreenPassRendererFeature_E3518E275FAE99D2;
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }

#define FULLSCREENPASSRENDERERFEATURE_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14E5C160)
#define FULLSCREENPASSRENDERERFEATURE_CREATE_OFFSET UNITYSDK_OFFSET(0x14E5C6E0)
#define FULLSCREENPASSRENDERERFEATURE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14E5C4E0)
#define FULLSCREENPASSRENDERERFEATURE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14E5C4B0)
#define FULLSCREENPASSRENDERERFEATURE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14E5C4D0)
#define FULLSCREENPASSRENDERERFEATURE_UPGRADEIFNEEDED_OFFSET UNITYSDK_OFFSET(0x14E5C4C0)
#define FULLSCREENPASSRENDERERFEATURE__CTOR_OFFSET UNITYSDK_OFFSET(0x14E5C650)

inline static constexpr unsigned int FullScreenPassRendererFeature_TypeDefinitionIndex = 48017;

class FullScreenPassRendererFeature : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
{
public:
	::FullScreenPassRendererFeature_InjectionPoint injectionPoint; // 0x20
	::System::Boolean fetchColorBuffer; // 0x24
	::System::Byte _padding0[0x3];
	::UnityEngine::Rendering::Universal::ScriptableRenderPassInput requirements; // 0x28
	::System::Byte _padding1[0x4];
	::UnityEngine::Material* passMaterial; // 0x30
	::System::Boolean showAdditionalProperties; // 0x38
	::System::Byte _padding2[0x3];
	::System::Int32 passIndex; // 0x3C
	::System::Boolean bindDepthStencilAttachment; // 0x40
	::System::Byte _padding3[0x7];
	::FullScreenPassRendererFeature_E3518E275FAE99D2* m_FullScreenPass; // 0x48
	::FullScreenPassRendererFeature_Version m_Version; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE__CTOR_OFFSET))(this);
	}

	::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
	}

	::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET))(this);
	}

	::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET))(this);
	}

	::System::Void Dispose(::System::Boolean F11C664A89D48698)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_DISPOSE_OFFSET))(this, F11C664A89D48698);
	}

	::System::Void UpgradeIfNeeded()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_UPGRADEIFNEEDED_OFFSET))(this);
	}

	::System::Void Create()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FULLSCREENPASSRENDERERFEATURE_CREATE_OFFSET))(this);
	}
};
