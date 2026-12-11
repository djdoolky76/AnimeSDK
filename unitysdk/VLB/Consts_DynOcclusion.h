#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/LayerMask.h"

#define VLB_CONSTS_DYNOCCLUSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x15363250)

namespace VLB
{
	inline static constexpr unsigned int Consts_DynOcclusion_TypeDefinitionIndex = 59078;

	class Consts_DynOcclusion : public ::System::Object
	{
	public:
		static ::UnityEngine::LayerMask* StaticGet_LayerMaskDefault()
		{
			return (::UnityEngine::LayerMask*)Il2CppClass::FromTypeDefinitionIndex(Consts_DynOcclusion_TypeDefinitionIndex)->GetStaticField(0xD074, 1);
		}
		// static const ::VLB::DynamicOcclusionUpdateRate UpdateRateDefault = 0x8; // 0x0
		// static const ::System::Int32 WaitFramesCountDefault = 0x3; // 0x0
		// static const ::VLB::Dimensions RaycastingDimensionsDefault = 0x0; // 0x0
		// static const ::System::Boolean RaycastingConsiderTriggersDefault = 0x0; // 0x0
		// static const ::System::Single RaycastingMinOccluderAreaDefault; // 0x0
		// static const ::System::Single RaycastingMinSurfaceRatioDefault; // 0x0
		// static const ::System::Single RaycastingMinSurfaceRatioMin; // 0x0
		// static const ::System::Single RaycastingMinSurfaceRatioMax; // 0x0
		// static const ::System::Single RaycastingMaxSurfaceDotDefault; // 0x0
		// static const ::System::Single RaycastingMaxSurfaceAngleMin; // 0x0
		// static const ::System::Single RaycastingMaxSurfaceAngleMax; // 0x0
		// static const ::VLB::PlaneAlignment RaycastingPlaneAlignmentDefault = 0x0; // 0x0
		// static const ::System::Single RaycastingPlaneOffsetDefault; // 0x0
		// static const ::System::Single RaycastingFadeDistanceToSurfaceDefault; // 0x0
		// static const ::System::Int32 DepthBufferDepthMapResolutionDefault = 0x80; // 0x0
		// static const ::System::Boolean DepthBufferOcclusionCullingDefault = 0x1; // 0x0
		// static const ::System::Single DepthBufferFadeDistanceToSurfaceDefault; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + VLB_CONSTS_DYNOCCLUSION__CCTOR_OFFSET))();
		}
	};
}
