#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/PerObjectData.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/RenderStateBlock.h"
#include "unitysdk/UnityEngine/Rendering/ShaderTagId.h"
#include "unitysdk/UnityEngine/Rendering/SortingCriteria.h"
#include "unitysdk/UnityEngine/Rendering/RendererListParams.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Shader; }

#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_CONVERTTOPARAMETERS_OFFSET UNITYSDK_OFFSET(0x1509DB90)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_CAMERA_OFFSET UNITYSDK_OFFSET(0x150A1760)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_CULLINGRESULT_OFFSET UNITYSDK_OFFSET(0x150A18C0)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_PASSNAMES_OFFSET UNITYSDK_OFFSET(0x150A18B0)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_PASSNAME_OFFSET UNITYSDK_OFFSET(0x150A1830)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_ISVALID_OFFSET UNITYSDK_OFFSET(0x150A1610)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_CAMERA_OFFSET UNITYSDK_OFFSET(0x150A15F0)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_CULLINGRESULT_OFFSET UNITYSDK_OFFSET(0x150A1780)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_PASSNAMES_OFFSET UNITYSDK_OFFSET(0x150A1770)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_PASSNAME_OFFSET UNITYSDK_OFFSET(0x150A1600)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CCTOR_OFFSET UNITYSDK_OFFSET(0x150A1790)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CTOR_1_OFFSET UNITYSDK_OFFSET(0x150A1840)
#define UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CTOR_OFFSET UNITYSDK_OFFSET(0x150A17B0)

namespace UnityEngine::Rendering::RendererUtils
{
	inline static constexpr unsigned int RendererListDesc_TypeDefinitionIndex = 52895;

	struct alignas(8) RendererListDesc
	{
		static ::UnityEngine::Rendering::ShaderTagId* StaticGet_s_EmptyName()
		{
			return (::UnityEngine::Rendering::ShaderTagId*)Il2CppClass::FromTypeDefinitionIndex(RendererListDesc_TypeDefinitionIndex)->GetStaticField(0xC8C0, 1);
		}
		::UnityEngine::Rendering::SortingCriteria sortingCriteria; // 0x10
		::UnityEngine::Rendering::PerObjectData rendererConfiguration; // 0x14
		::UnityEngine::Rendering::RenderQueueRange renderQueueRange; // 0x18
		::System::Nullable_1<::UnityEngine::Rendering::RenderStateBlock> stateBlock; // 0x20
		::System::Byte _padding0[0x68];
		::UnityEngine::Shader* overrideShader; // 0x90
		::UnityEngine::Material* overrideMaterial; // 0x98
		::System::Boolean excludeObjectMotionVectors; // 0xA0
		::System::Byte _padding1[0x3];
		::System::Int32 layerMask; // 0xA4
		::System::UInt32 renderingLayerMask; // 0xA8
		::System::Int32 overrideMaterialPassIndex; // 0xAC
		::System::Int32 overrideShaderPassIndex; // 0xB0
		::System::Byte _padding2[0x4];
		::UnityEngine::Rendering::CullingResults _cullingResult_k__BackingField; // 0xB8
		::UnityEngine::Camera* _camera_k__BackingField; // 0xC8
		::UnityEngine::Rendering::ShaderTagId _passName_k__BackingField; // 0xD0
		::System::Byte _padding3[0x4];
		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* _passNames_k__BackingField; // 0xD8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* A6E6DDD157944E0E, ::UnityEngine::Rendering::CullingResults B8790FE51F8A4AA4, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CTOR_OFFSET))(this, A6E6DDD157944E0E, B8790FE51F8A4AA4, F5E5245F24835D14);
		}

		::System::Void _ctor_1(::UnityEngine::Rendering::ShaderTagId BB8014CF68A121E0, ::UnityEngine::Rendering::CullingResults B8790FE51F8A4AA4, ::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShaderTagId, ::UnityEngine::Rendering::CullingResults, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC__CTOR_1_OFFSET))(this, BB8014CF68A121E0, B8790FE51F8A4AA4, F5E5245F24835D14);
		}

		::System::Void set_camera(::UnityEngine::Camera* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_CAMERA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_passName(::UnityEngine::Rendering::ShaderTagId E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShaderTagId))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_PASSNAME_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::UnityEngine::Rendering::RendererListParams ConvertToParameters(::UnityEngine::Rendering::RendererUtils::RendererListDesc& A647DED12DEDADCB)
		{
			return ((::UnityEngine::Rendering::RendererListParams(*)(::UnityEngine::Rendering::RendererUtils::RendererListDesc&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_CONVERTTOPARAMETERS_OFFSET))(A647DED12DEDADCB);
		}
		*/

		::UnityEngine::Camera* get_camera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_CAMERA_OFFSET))(this);
		}

		::System::Void set_passNames(::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_PASSNAMES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_ISVALID_OFFSET))(this);
		}

		::System::Void set_cullingResult(::UnityEngine::Rendering::CullingResults E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CullingResults))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_SET_CULLINGRESULT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::ShaderTagId get_passName()
		{
			return ((::UnityEngine::Rendering::ShaderTagId(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_PASSNAME_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>* get_passNames()
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::ShaderTagId>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_PASSNAMES_OFFSET))(this);
		}

		::UnityEngine::Rendering::CullingResults get_cullingResult()
		{
			return ((::UnityEngine::Rendering::CullingResults(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERUTILS_RENDERERLISTDESC_GET_CULLINGRESULT_OFFSET))(this);
		}
	};
}
