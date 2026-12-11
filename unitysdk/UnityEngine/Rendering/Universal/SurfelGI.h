#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Rendering/Universal/ScriptableRendererFeature.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelGI_DebugMode.h"
#include "unitysdk/UnityEngine/Rendering/Universal/SurfelGI_SurfelGIState.h"
#include "unitysdk/UnityEngine/Rendering/Universal/RenderingData.h"

namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Shader; }
namespace UnityEngine::Experimental::Rendering { class RayTracingShader; }
namespace UnityEngine::Rendering::Universal { class ScriptableRenderer; }
namespace UnityEngine::Rendering::Universal { class SurfelCleanUpPass; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIPerFrameData; }
namespace UnityEngine::Rendering::Universal { class SurfelGI_SurfelGIResource; }
namespace UnityEngine::Rendering::Universal { class SurfelRayTracePass; }
namespace UnityEngine::Rendering::Universal { class SurfelSpawnPass; }
namespace UnityEngine::Rendering::Universal { class SurfelUpdateTransformPass; }
namespace UnityEngine::Rendering::Universal { class SurfelVisualizePass; }
namespace miHoYo::HYG { template <typename T> class SoftReference_1; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_ADDRENDERPASSES_OFFSET UNITYSDK_OFFSET(0x14D42BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_CREATE_OFFSET UNITYSDK_OFFSET(0x14D43AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14D42740)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_RELEASE_OFFSET UNITYSDK_OFFSET(0x14D42710)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D427B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI__CTOR_OFFSET UNITYSDK_OFFSET(0x14D43E80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_TypeDefinitionIndex = 47329;

	class SurfelGI : public ::UnityEngine::Rendering::Universal::ScriptableRendererFeature
	{
	public:
		static ::System::Int32* StaticGet_kFreeList()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB124, 1);
		}
		static ::System::Int32* StaticGet_kBinDimension()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB128, 1);
		}
		static ::System::Int32* StaticGet_kMainLightColor()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB12C, 1);
		}
		static ::System::Int32* StaticGet_kUVToWorld()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB130, 1);
		}
		static ::System::Int32* StaticGet_kCompactCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB134, 1);
		}
		static ::System::Int32* StaticGet_kMainLightDirection()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB138, 1);
		}
		static ::System::Int32* StaticGet_kLifeTimeData()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB13C, 1);
		}
		static ::System::Int32* StaticGet_kRWDepthAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB140, 1);
		}
		static ::System::Int32* StaticGet_kIndirectBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB144, 1);
		}
		static ::System::Int32* StaticGet_kScreenSizeAndThreadSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB148, 1);
		}
		static ::System::Int32* StaticGet_kUVToCamera()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB14C, 1);
		}
		static ::System::Int32* StaticGet_kInvScreenSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB150, 1);
		}
		static ::System::Int32* StaticGet_kAtlasDimension()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB154, 1);
		}
		static ::System::Int32* StaticGet_kMaxCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB158, 1);
		}
		static ::System::Int32* StaticGet_kRayCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB15C, 1);
		}
		static ::System::Int32* StaticGet_kMaxBinCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB160, 1);
		}
		static ::System::Int32* StaticGet_kRWDiffuseAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB164, 1);
		}
		static ::System::Int32* StaticGet_kRWFilteredIrradAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB168, 1);
		}
		static ::System::Int32* StaticGet_kWorldToCamera()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB16C, 1);
		}
		static ::System::Int32* StaticGet_kGBufferNormal()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB170, 1);
		}
		static ::System::Int32* StaticGet_kSpawnIndirectBuffer()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB174, 1);
		}
		static ::System::Int32* StaticGet_kFrameID()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB178, 1);
		}
		static ::System::Int32* StaticGet_kBinBias()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB17C, 1);
		}
		static ::System::Int32* StaticGet_kFilteredIrradAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB180, 1);
		}
		static ::System::Int32* StaticGet_kMaxSurfelCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB184, 1);
		}
		static ::System::Int32* StaticGet_kDiffuseAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB188, 1);
		}
		static ::System::Int32* StaticGet_kCompactList()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB18C, 1);
		}
		static ::System::Int32* StaticGet_kDispatchSize()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB190, 1);
		}
		static ::System::Int32* StaticGet_kAttachmentData()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB194, 1);
		}
		static ::System::Int32* StaticGet_kSpawnCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB198, 1);
		}
		static ::System::Int32* StaticGet_kInUseList()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB19C, 1);
		}
		static ::System::Int32* StaticGet_kWorldToUV()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1A0, 1);
		}
		static ::System::Int32* StaticGet_kSurfelApplyTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1A4, 1);
		}
		static ::System::Int32* StaticGet_kRWTransformData()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1A8, 1);
		}
		static ::System::Int32* StaticGet_kTransformData()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1AC, 1);
		}
		static ::System::Int32* StaticGet_kIrradAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1B0, 1);
		}
		static ::System::Int32* StaticGet_kEnableSurfelGI()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1B4, 1);
		}
		static ::System::Int32* StaticGet_kVisualizeMode()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1B8, 1);
		}
		static ::System::Int32* StaticGet_kBinMin()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1BC, 1);
		}
		static ::System::Int32* StaticGet_kBinScale()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1C0, 1);
		}
		static ::System::Int32* StaticGet_kCounter()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1C4, 1);
		}
		static ::System::Int32* StaticGet_kFrustumCorner()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1C8, 1);
		}
		static ::System::Int32* StaticGet_kRWSurfelApplyTex()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1CC, 1);
		}
		static ::System::Int32* StaticGet_kDepthAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1D0, 1);
		}
		static ::System::Int32* StaticGet_kBinMax()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1D4, 1);
		}
		static ::System::Int32* StaticGet_kRTAS()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1D8, 1);
		}
		static ::System::Int32* StaticGet_kAccelerationStructure()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1DC, 1);
		}
		static ::System::Int32* StaticGet_kGBufferDepth()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1E0, 1);
		}
		static ::System::Int32* StaticGet_kSpawnList()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1E4, 1);
		}
		static ::System::Int32* StaticGet_kRayInfos()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1E8, 1);
		}
		static ::System::Int32* StaticGet_kRWAccelerationStructure()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1EC, 1);
		}
		static ::System::Int32* StaticGet_kCameraToWorld()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1F0, 1);
		}
		static ::System::Int32* StaticGet_kRWIrradAtlas()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(SurfelGI_TypeDefinitionIndex)->GetStaticField(0xB1F4, 1);
		}
		// static const ::System::Int32 MAX_SURFEL_COUNT = 0x20000; // 0x0
		// static const ::System::Int32 s_BinSurfelCount = 0x400; // 0x0
		// static const ::System::Int32 s_BinCascadeCount = 0x4; // 0x0
		// static const ::System::Int32 s_BinDimension = 0x20; // 0x0
		// static const ::System::Int32 s_BinCount = 0x20000; // 0x0
		// static const ::System::Single s_BinBaseSize; // 0x0
		// static const ::System::Single s_BinHeightCenter; // 0x0
		// static const ::System::Int32 s_SurfelDiffuseSize = 0x6; // 0x0
		// static const ::System::Int32 s_SurfelDiffuseRowCount = 0x200; // 0x0
		// static const ::System::Int32 SurfaceElementAttachmentDataSize = 0x20; // 0x0
		// static const ::System::Int32 SurfeceElementTransformDataSize = 0x20; // 0x0
		// static const ::System::Int32 SurfaceElementLifeTimeDataSize = 0x4; // 0x0
		// static const ::System::Int32 RAY_BUDGET = 0x2BF20; // 0x0
		// static const ::System::Int32 MAX_RAY_COUNT = 0x35B60; // 0x0
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Shader*>* VisualizeShaderRef; // 0x20
		::miHoYo::HYG::SoftReference_1<::UnityEngine::ComputeShader*>* SurfelCSRef; // 0x28
		::miHoYo::HYG::SoftReference_1<::UnityEngine::Experimental::Rendering::RayTracingShader*>* SurfelRTXShaderRef; // 0x30
		::System::Boolean enabled; // 0x38
		::System::Boolean ViewDebug; // 0x39
		::System::Byte _padding0[0x2];
		::System::Int32 m_FrameCount; // 0x3C
		::UnityEngine::Rendering::Universal::SurfelGI_DebugMode s_DebugMode; // 0x40
		::System::Boolean s_EnableSpatialFiler; // 0x44
		::System::Byte _padding1[0x3];
		::System::Single NeighrbourSampleScale; // 0x48
		::System::Boolean s_FreezeUpdate; // 0x4C
		::System::Byte _padding2[0x3];
		::System::Int32 s_DebugBinID; // 0x50
		::System::Boolean EnableMultiBounce; // 0x54
		::System::Byte _padding3[0x3];
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIResource* m_SurfelGIResource; // 0x58
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIState m_State; // 0x60
		::UnityEngine::Rendering::Universal::SurfelGI_SurfelGIPerFrameData* m_PerFrameData; // 0x78
		::System::Boolean m_IsFirstFrame; // 0x80
		::System::Byte _padding4[0x7];
		::UnityEngine::Rendering::Universal::SurfelUpdateTransformPass* m_SurfelUpdataTransformPass; // 0x88
		::UnityEngine::Rendering::Universal::SurfelRayTracePass* m_SurfelRayTracePass; // 0x90
		::UnityEngine::Rendering::Universal::SurfelSpawnPass* m_SurfelSpawnPass; // 0x98
		::UnityEngine::Rendering::Universal::SurfelVisualizePass* m_SurfelVisualizationPass; // 0xA0
		::UnityEngine::Rendering::Universal::SurfelCleanUpPass* m_SurfelCleanUpPass; // 0xA8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI__CTOR_OFFSET))(this);
		}

		::System::Void Release()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_RELEASE_OFFSET))(this);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}

		::System::Void AddRenderPasses(::UnityEngine::Rendering::Universal::ScriptableRenderer* B139C40FA156547E, ::UnityEngine::Rendering::Universal::RenderingData& EF964BCCCCCC3214)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::ScriptableRenderer*, ::UnityEngine::Rendering::Universal::RenderingData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_ADDRENDERPASSES_OFFSET))(this, B139C40FA156547E, EF964BCCCCCC3214);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_CREATE_OFFSET))(this);
		}
	};
}
