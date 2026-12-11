#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/LayerMask.h"
#include "unitysdk/VLB/DynamicOcclusionAbstractBase.h"
#include "unitysdk/VLB/DynamicOcclusionAbstractBase_ProcessOcclusionSource.h"
#include "unitysdk/VLB/MaterialManager_SD_DynamicOcclusion.h"

namespace System { class String; }
namespace UnityEngine { class Camera; }
namespace VLB { class MaterialModifier_Interface; }

#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_AWAKE_OFFSET UNITYSDK_OFFSET(0x1535D020)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_DESTROYDEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x1535C3B0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_GETDYNAMICOCCLUSIONMODE_OFFSET UNITYSDK_OFFSET(0x1535D1C0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_GETSHADERKEYWORD_OFFSET UNITYSDK_OFFSET(0x1535C730)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_HASLAYERMASKISSUES_OFFSET UNITYSDK_OFFSET(0x1535C6A0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_INSTANTIATEORACTIVATEDEPTHCAMERA_OFFSET UNITYSDK_OFFSET(0x1535CA40)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1535C340)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1535C760)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONENABLEPOSTVALIDATE_OFFSET UNITYSDK_OFFSET(0x1535CA30)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONMODIFYMATERIALCALLBACK_OFFSET UNITYSDK_OFFSET(0x1535BCB0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONPROCESSOCCLUSION_OFFSET UNITYSDK_OFFSET(0x1535C250)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONVALIDATEPROPERTIES_OFFSET UNITYSDK_OFFSET(0x1535D140)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_PROCESSOCCLUSIONINTERNAL_OFFSET UNITYSDK_OFFSET(0x1535BF10)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_UPDATEDEPTHCAMERAPROPERTIESACCORDINGTOBEAM_OFFSET UNITYSDK_OFFSET(0x1535BF40)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER_UPDATE_OFFSET UNITYSDK_OFFSET(0x1535C8F0)
#define VLB_DYNAMICOCCLUSIONDEPTHBUFFER__CTOR_OFFSET UNITYSDK_OFFSET(0x1535C5C0)

namespace VLB
{
	inline static constexpr unsigned int DynamicOcclusionDepthBuffer_TypeDefinitionIndex = 59036;

	class DynamicOcclusionDepthBuffer : public ::VLB::DynamicOcclusionAbstractBase
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::UnityEngine::LayerMask layerMask; // 0x70
		::System::Boolean useOcclusionCulling; // 0x74
		::System::Byte _padding0[0x3];
		::System::Int32 depthMapResolution; // 0x78
		::System::Single fadeDistanceToSurface; // 0x7C
		::UnityEngine::Camera* m_DepthCamera; // 0x80
		::System::Boolean m_NeedToUpdateOcclusionNextFrame; // 0x88

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER__CTOR_OFFSET))(this);
		}

		::System::Void OnModifyMaterialCallback(::VLB::MaterialModifier_Interface* B57A48BA7F25F541)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::MaterialModifier_Interface*))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONMODIFYMATERIALCALLBACK_OFFSET))(this, B57A48BA7F25F541);
		}

		::System::Void ProcessOcclusionInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_PROCESSOCCLUSIONINTERNAL_OFFSET))(this);
		}

		::System::Boolean OnProcessOcclusion(::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource FF234AD3F764F6AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::VLB::DynamicOcclusionAbstractBase_ProcessOcclusionSource))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONPROCESSOCCLUSION_OFFSET))(this, FF234AD3F764F6AB);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean HasLayerMaskIssues()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_HASLAYERMASKISSUES_OFFSET))(this);
		}

		::System::Void UpdateDepthCameraPropertiesAccordingToBeam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_UPDATEDEPTHCAMERAPROPERTIESACCORDINGTOBEAM_OFFSET))(this);
		}

		::System::String* GetShaderKeyword()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_GETSHADERKEYWORD_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONDISABLE_OFFSET))(this);
		}

		::System::Void DestroyDepthCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_DESTROYDEPTHCAMERA_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_UPDATE_OFFSET))(this);
		}

		::System::Void OnEnablePostValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONENABLEPOSTVALIDATE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_AWAKE_OFFSET))(this);
		}

		::System::Void OnValidateProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_ONVALIDATEPROPERTIES_OFFSET))(this);
		}

		::System::Void InstantiateOrActivateDepthCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_INSTANTIATEORACTIVATEDEPTHCAMERA_OFFSET))(this);
		}

		::VLB::MaterialManager_SD_DynamicOcclusion GetDynamicOcclusionMode()
		{
			return ((::VLB::MaterialManager_SD_DynamicOcclusion(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_DYNAMICOCCLUSIONDEPTHBUFFER_GETDYNAMICOCCLUSIONMODE_OFFSET))(this);
		}
	};
}
