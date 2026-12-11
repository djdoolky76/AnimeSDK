#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UIItemShadowCaster_LightType.h"
#include "unitysdk/UnityEngine/Rendering/CameraEvent.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

class UIItemBackboard;
class UIItemLightCamera;
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UIITEMSHADOWCASTER_ALLOCSHADOWMAP_OFFSET UNITYSDK_OFFSET(0xBCA5F70)
#define UIITEMSHADOWCASTER_ASSERTREQUIREDOBJECTS_OFFSET UNITYSDK_OFFSET(0xBCA6300)
#define UIITEMSHADOWCASTER_COMPUTEFRUSTUMRAYS_OFFSET UNITYSDK_OFFSET(0xBCA63D0)
#define UIITEMSHADOWCASTER_EXTERNALRESOURCESVALID_OFFSET UNITYSDK_OFFSET(0xBCA5350)
#define UIITEMSHADOWCASTER_GETBACKBOARD_OFFSET UNITYSDK_OFFSET(0xBCA4F30)
#define UIITEMSHADOWCASTER_GETLIGHTHANDLE_OFFSET UNITYSDK_OFFSET(0xBCA47E0)
#define UIITEMSHADOWCASTER_GETUIROOT_OFFSET UNITYSDK_OFFSET(0xBCA4710)
#define UIITEMSHADOWCASTER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xBCA5590)
#define UIITEMSHADOWCASTER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xBCA5E00)
#define UIITEMSHADOWCASTER_RECORDRENDERCOMMANDSSTATIC_OFFSET UNITYSDK_OFFSET(0xBCA56F0)
#define UIITEMSHADOWCASTER_RECORDRENDERCOMMANDS_DRAWOCCLUDERTOSHADOWMAP_OFFSET UNITYSDK_OFFSET(0xBCA5CF0)
#define UIITEMSHADOWCASTER_RECORDRENDERCOMMANDS_PROJECTSHADOWONOBJECT_OFFSET UNITYSDK_OFFSET(0xBCA5230)
#define UIITEMSHADOWCASTER_REFETCHEXTERNALRESOURCES_OFFSET UNITYSDK_OFFSET(0xBCA4620)
#define UIITEMSHADOWCASTER_TRYFINDUICAMERA_OFFSET UNITYSDK_OFFSET(0xBCA4410)
#define UIITEMSHADOWCASTER_TRYFINDUIMESHRENDERER_OFFSET UNITYSDK_OFFSET(0xBCA4B90)
#define UIITEMSHADOWCASTER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBCA60A0)
#define UIITEMSHADOWCASTER__CTOR_OFFSET UNITYSDK_OFFSET(0xBCA63B0)

inline static constexpr unsigned int UIItemShadowCaster_TypeDefinitionIndex = 10406;

class UIItemShadowCaster : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 ShadowMapResDefault = 0x200; // 0x0
	::UnityEngine::Camera* uiCamera; // 0x20
	::UnityEngine::Renderer* activeUIMeshRenderer; // 0x28
	::UnityEngine::Mesh* activeUIMesh; // 0x30
	::UIItemShadowCaster_LightType lightType; // 0x38
	::System::Byte _padding0[0x4];
	::UnityEngine::Rendering::CommandBuffer* _cmd_SMGen; // 0x40
	::UnityEngine::Rendering::CameraEvent _cmdEvent_SMGen; // 0x48
	::System::Byte _padding1[0x4];
	::UnityEngine::Rendering::CommandBuffer* _cmd_SMFilter; // 0x50
	::UnityEngine::Rendering::CameraEvent _cmdEvent_SMFilter; // 0x58
	::System::Boolean _succRecordCmdBuffer; // 0x5C
	::System::Byte _padding2[0x3];
	::UnityEngine::Material* _matSM; // 0x60
	::UnityEngine::RenderTexture* rtSM; // 0x68
	::UnityEngine::Vector2Int shadowMapResolution; // 0x70
	::System::Int32 _propShadowTex; // 0x78
	::System::Int32 _propShadowRes; // 0x7C
	::UnityEngine::RenderTexture* rtColor; // 0x80
	::UnityEngine::GameObject* lightHandle; // 0x88
	::UIItemLightCamera* lightCam; // 0x90
	::UIItemBackboard* backboard; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER__CTOR_OFFSET))(this);
	}

	::System::Boolean TryFindUICamera()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_TRYFINDUICAMERA_OFFSET))(this);
	}

	::System::Boolean RefetchExternalResources()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_REFETCHEXTERNALRESOURCES_OFFSET))(this);
	}

	::System::Void RecordRenderCommands_ProjectShadowOnObject(::UnityEngine::Rendering::CommandBuffer*& BA7C6ED53DB25D8F, ::UnityEngine::Mesh* F362051095893BA5, ::UnityEngine::Renderer* ECB071147A4F636F)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*&, ::UnityEngine::Mesh*, ::UnityEngine::Renderer*))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_RECORDRENDERCOMMANDS_PROJECTSHADOWONOBJECT_OFFSET))(this, BA7C6ED53DB25D8F, F362051095893BA5, ECB071147A4F636F);
	}

	::System::Boolean ExternalResourcesValid()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_EXTERNALRESOURCESVALID_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_ONDISABLE_OFFSET))(this);
	}

	::System::Void RecordRenderCommandsStatic(::System::Boolean EC2FD93E04AAE760)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_RECORDRENDERCOMMANDSSTATIC_OFFSET))(this, EC2FD93E04AAE760);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_ONENABLE_OFFSET))(this);
	}

	::System::Void AllocShadowMap()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_ALLOCSHADOWMAP_OFFSET))(this);
	}

	::UnityEngine::Transform* GetUIRoot()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_GETUIROOT_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_UPDATE_OFFSET))(this);
	}

	::System::Void AssertRequiredObjects()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_ASSERTREQUIREDOBJECTS_OFFSET))(this);
	}

	::System::Void GetLightHandle(::UnityEngine::Transform* FF36A18DBB743704)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_GETLIGHTHANDLE_OFFSET))(this, FF36A18DBB743704);
	}

	::System::Void RecordRenderCommands_DrawOccluderToShadowMap(::UnityEngine::Renderer* A474ACA5AF45A7DF, ::UnityEngine::Mesh* F4EB4AC59F63464E)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Renderer*, ::UnityEngine::Mesh*))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_RECORDRENDERCOMMANDS_DRAWOCCLUDERTOSHADOWMAP_OFFSET))(this, A474ACA5AF45A7DF, F4EB4AC59F63464E);
	}

	static ::UnityEngine::Matrix4x4 ComputeFrustumRays(::UnityEngine::Camera* A28C0032EBE9726B)
	{
		return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_COMPUTEFRUSTUMRAYS_OFFSET))(A28C0032EBE9726B);
	}

	::System::Void GetBackboard()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_GETBACKBOARD_OFFSET))(this);
	}

	::System::Boolean TryFindUIMeshRenderer(::UnityEngine::Transform* FF36A18DBB743704)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + UIITEMSHADOWCASTER_TRYFINDUIMESHRENDERER_OFFSET))(this, FF36A18DBB743704);
	}
};
