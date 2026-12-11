#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/XRView.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Rendering/ScriptableCullingParameters.h"
#include "unitysdk/UnityEngine/ColorGamut.h"
#include "unitysdk/UnityEngine/RenderTextureDescriptor.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/XRPassCreateInfo.h"
#include "unitysdk/UnityEngine/Rendering/HDROutputUtils_HDRDisplayInformation.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Rect.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine::Experimental::Rendering { class XROcclusionMesh; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ADDVIEW_OFFSET UNITYSDK_OFFSET(0x14CBB7A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_APPLYXRVIEWCENTEROFFSET_OFFSET UNITYSDK_OFFSET(0x14CBB9D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ASSIGNCULLINGPARAMS_OFFSET UNITYSDK_OFFSET(0x14CBB210)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ASSIGNVIEW_OFFSET UNITYSDK_OFFSET(0x14CBB650)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0x14CBB310)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14C80AB0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETPROJMATRIX_OFFSET UNITYSDK_OFFSET(0x14CBB180)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETTEXTUREARRAYSLICE_OFFSET UNITYSDK_OFFSET(0x14CBBB80)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETVIEWMATRIX_OFFSET UNITYSDK_OFFSET(0x14CBB270)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETVIEWPORT_OFFSET UNITYSDK_OFFSET(0x14CBBAD0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_COPYDEPTH_OFFSET UNITYSDK_OFFSET(0x14CBB2F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_CULLINGPARAMS_OFFSET UNITYSDK_OFFSET(0x14CBB560)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_CULLINGPASSID_OFFSET UNITYSDK_OFFSET(0x14CBB5C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0x14C80B20)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_FOVEATEDRENDERINGINFO_OFFSET UNITYSDK_OFFSET(0x14CBB110)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HASVALIDOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14CBB150)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HDRDISPLAYOUTPUTCOLORGAMUT_OFFSET UNITYSDK_OFFSET(0x14CBBAC0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HDRDISPLAYOUTPUTINFORMATION_OFFSET UNITYSDK_OFFSET(0x14CBB5D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_ISHDRDISPLAYOUTPUTACTIVE_OFFSET UNITYSDK_OFFSET(0x14CBB720)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_MULTIPASSID_OFFSET UNITYSDK_OFFSET(0x14CBB0E0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_RENDERTARGETDESC_OFFSET UNITYSDK_OFFSET(0x14CBB590)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_RENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14CBB0F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_SINGLEPASSENABLED_OFFSET UNITYSDK_OFFSET(0x14C80160)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_SUPPORTSFOVEATEDRENDERING_OFFSET UNITYSDK_OFFSET(0x14CBB200)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_VIEWCOUNT_OFFSET UNITYSDK_OFFSET(0x14C80B30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_INITBASE_OFFSET UNITYSDK_OFFSET(0x14CBB3A0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_RELEASE_OFFSET UNITYSDK_OFFSET(0x14CBB730)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_RENDEROCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14CBB600)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_COPYDEPTH_OFFSET UNITYSDK_OFFSET(0x14CBB510)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_CULLINGPARAMS_OFFSET UNITYSDK_OFFSET(0x14CBB540)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_CULLINGPASSID_OFFSET UNITYSDK_OFFSET(0x14CBB300)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_FOVEATEDRENDERINGINFO_OFFSET UNITYSDK_OFFSET(0x14CBB790)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_MULTIPASSID_OFFSET UNITYSDK_OFFSET(0x14CBBB70)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_RENDERTARGETDESC_OFFSET UNITYSDK_OFFSET(0x14CBB120)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_RENDERTARGET_OFFSET UNITYSDK_OFFSET(0x14CBB520)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_STARTSINGLEPASS_OFFSET UNITYSDK_OFFSET(0x14C80AA0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_STOPSINGLEPASS_OFFSET UNITYSDK_OFFSET(0x14C80A90)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_UPDATECOMBINEDOCCLUSIONMESH_OFFSET UNITYSDK_OFFSET(0x14CBBB30)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBB980)

namespace UnityEngine::Experimental::Rendering
{
	inline static constexpr unsigned int XRPass_TypeDefinitionIndex = 54356;

	class XRPass : public ::System::Object
	{
	public:
		::UnityEngine::Experimental::Rendering::XROcclusionMesh* m_OcclusionMesh; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Experimental::Rendering::XRView>* m_Views; // 0x18
		::System::IntPtr _foveatedRenderingInfo_k__BackingField; // 0x20
		::UnityEngine::Rendering::RenderTargetIdentifier _renderTarget_k__BackingField; // 0x28
		::System::Boolean _copyDepth_k__BackingField; // 0x58
		::System::Byte _padding0[0x3];
		::System::Int32 _cullingPassId_k__BackingField; // 0x5C
		::System::Int32 _multipassId_k__BackingField; // 0x60
		::UnityEngine::RenderTextureDescriptor _renderTargetDesc_k__BackingField; // 0x64
		::UnityEngine::Rendering::ScriptableCullingParameters _cullingParams_k__BackingField; // 0x98

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS__CTOR_OFFSET))(this);
		}

		::System::Int32 get_multipassId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_MULTIPASSID_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_renderTarget()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_RENDERTARGET_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_ENABLED_OFFSET))(this);
		}

		::System::IntPtr get_foveatedRenderingInfo()
		{
			return ((::System::IntPtr(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_FOVEATEDRENDERINGINFO_OFFSET))(this);
		}

		::System::Void set_renderTargetDesc(::UnityEngine::RenderTextureDescriptor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_RENDERTARGETDESC_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_hasValidOcclusionMesh()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HASVALIDOCCLUSIONMESH_OFFSET))(this);
		}

		::System::Boolean get_singlePassEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_SINGLEPASSENABLED_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 GetProjMatrix(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETPROJMATRIX_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Int32 get_viewCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_VIEWCOUNT_OFFSET))(this);
		}

		::System::Boolean get_supportsFoveatedRendering()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_SUPPORTSFOVEATEDRENDERING_OFFSET))(this);
		}

		::System::Void AssignCullingParams(::System::Int32 B23CB2774CE92B17, ::UnityEngine::Rendering::ScriptableCullingParameters ED11908D55976AF8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Rendering::ScriptableCullingParameters))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ASSIGNCULLINGPARAMS_OFFSET))(this, B23CB2774CE92B17, ED11908D55976AF8);
		}

		::UnityEngine::Matrix4x4 GetViewMatrix(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETVIEWMATRIX_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Boolean get_copyDepth()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_COPYDEPTH_OFFSET))(this);
		}

		::System::Void set_cullingPassId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_CULLINGPASSID_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Experimental::Rendering::XRPass* CreateDefault(::UnityEngine::Experimental::Rendering::XRPassCreateInfo E67C943AF6BC45EF)
		{
			return ((::UnityEngine::Experimental::Rendering::XRPass*(*)(::UnityEngine::Experimental::Rendering::XRPassCreateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_CREATEDEFAULT_OFFSET))(E67C943AF6BC45EF);
		}

		::System::Void set_copyDepth(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_COPYDEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_renderTarget(::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_RENDERTARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_cullingParams(::UnityEngine::Rendering::ScriptableCullingParameters E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ScriptableCullingParameters))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_CULLINGPARAMS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ScriptableCullingParameters get_cullingParams()
		{
			return ((::UnityEngine::Rendering::ScriptableCullingParameters(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_CULLINGPARAMS_OFFSET))(this);
		}

		::UnityEngine::RenderTextureDescriptor get_renderTargetDesc()
		{
			return ((::UnityEngine::RenderTextureDescriptor(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_RENDERTARGETDESC_OFFSET))(this);
		}

		::System::Int32 get_cullingPassId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_CULLINGPASSID_OFFSET))(this);
		}

		::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation get_hdrDisplayOutputInformation()
		{
			return ((::UnityEngine::Rendering::HDROutputUtils_HDRDisplayInformation(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HDRDISPLAYOUTPUTINFORMATION_OFFSET))(this);
		}

		::System::Void RenderOcclusionMesh(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_RENDEROCCLUSIONMESH_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void InitBase(::UnityEngine::Experimental::Rendering::XRPassCreateInfo E67C943AF6BC45EF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::XRPassCreateInfo))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_INITBASE_OFFSET))(this, E67C943AF6BC45EF);
		}

		::System::Void StopSinglePass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_STOPSINGLEPASS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void AssignView(::System::Int32 F34EBF9464E348DB, ::UnityEngine::Experimental::Rendering::XRView E6897577953BED7D)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Experimental::Rendering::XRView))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ASSIGNVIEW_OFFSET))(this, F34EBF9464E348DB, E6897577953BED7D);
		}

		::System::Boolean get_isHDRDisplayOutputActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_ISHDRDISPLAYOUTPUTACTIVE_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_RELEASE_OFFSET))(this);
		}

		::System::Void set_foveatedRenderingInfo(::System::IntPtr E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_FOVEATEDRENDERINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void AddView(::UnityEngine::Experimental::Rendering::XRView E6897577953BED7D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::XRView))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_ADDVIEW_OFFSET))(this, E6897577953BED7D);
		}

		::UnityEngine::Vector4 ApplyXRViewCenterOffset(::UnityEngine::Vector2 FDA3051A4860F5DD)
		{
			return ((::UnityEngine::Vector4(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_APPLYXRVIEWCENTEROFFSET_OFFSET))(this, FDA3051A4860F5DD);
		}

		::UnityEngine::ColorGamut get_hdrDisplayOutputColorGamut()
		{
			return ((::UnityEngine::ColorGamut(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GET_HDRDISPLAYOUTPUTCOLORGAMUT_OFFSET))(this);
		}

		::UnityEngine::Mesh* GetOcclusionMesh(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Mesh*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETOCCLUSIONMESH_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::UnityEngine::Rect GetViewport(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETVIEWPORT_OFFSET))(this, F4CE614A1E0ACB6F);
		}

		::System::Void UpdateCombinedOcclusionMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_UPDATECOMBINEDOCCLUSIONMESH_OFFSET))(this);
		}

		::System::Void set_multipassId(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_SET_MULTIPASSID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void StartSinglePass(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_STARTSINGLEPASS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Int32 GetTextureArraySlice(::System::Int32 F4CE614A1E0ACB6F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_XRPASS_GETTEXTUREARRAYSLICE_OFFSET))(this, F4CE614A1E0ACB6F);
		}
	};
}
