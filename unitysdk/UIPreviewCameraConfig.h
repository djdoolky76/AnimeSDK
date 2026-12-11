#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class RenderPipelineAsset; }
namespace UnityEngine::Rendering::Universal { class UniversalRenderPipelineAsset; }

#define UIPREVIEWCAMERACONFIG_RESTORERPASSET_OFFSET UNITYSDK_OFFSET(0x14E62330)
#define UIPREVIEWCAMERACONFIG_SETPREVIEWASSET_OFFSET UNITYSDK_OFFSET(0x14E621E0)
#define UIPREVIEWCAMERACONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x14E62310)

inline static constexpr unsigned int UIPreviewCameraConfig_TypeDefinitionIndex = 48052;

class UIPreviewCameraConfig : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Rendering::Universal::UniversalRenderPipelineAsset* previewAsset; // 0x20
	::System::Int32 rendererIndex; // 0x28
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::RenderPipelineAsset* m_OldAsset; // 0x30
	::System::Int32 m_OldRendererIndex; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIPREVIEWCAMERACONFIG__CTOR_OFFSET))(this);
	}

	::System::Void SetPreviewAsset(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UIPREVIEWCAMERACONFIG_SETPREVIEWASSET_OFFSET))(this, F5E5245F24835D14);
	}

	::System::Void RestoreRPAsset(::UnityEngine::Camera* F5E5245F24835D14)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UIPREVIEWCAMERACONFIG_RESTORERPASSET_OFFSET))(this, F5E5245F24835D14);
	}
};
