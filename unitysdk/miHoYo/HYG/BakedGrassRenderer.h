#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class Material; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationClusterInstancingGroup; }
namespace UnityEngine::Rendering::Universal { class GPUVegetationFeature; }
namespace miHoYo::HYG { class BakedGrassData; }

#define MIHOYO_HYG_BAKEDGRASSRENDERER_GET_BAKEDDATA_OFFSET UNITYSDK_OFFSET(0xCBE2180)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_GET_OFFSET_OFFSET UNITYSDK_OFFSET(0xCBE11E0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xCBE26A0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xCBE25F0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xCBE1700)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_ONGFXRSCREALLOC_OFFSET UNITYSDK_OFFSET(0xCBE2320)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_QUALITYALLOWSRENDERING_OFFSET UNITYSDK_OFFSET(0xCBE21D0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_REFRESHDERIVEDFIELDS_OFFSET UNITYSDK_OFFSET(0xCBE2C70)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_SET_OFFSET_OFFSET UNITYSDK_OFFSET(0xCBE2190)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_SUBSCRIBEALLOCEVENT_OFFSET UNITYSDK_OFFSET(0xCBE11F0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_TRYREGISTER_OFFSET UNITYSDK_OFFSET(0xCBE1840)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xCBE23D0)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_UNSUBSCRIBEALLOCEVENT_OFFSET UNITYSDK_OFFSET(0xCBE1420)
#define MIHOYO_HYG_BAKEDGRASSRENDERER_WARNMISCONFIGTHROTTLED_OFFSET UNITYSDK_OFFSET(0xCBE1600)
#define MIHOYO_HYG_BAKEDGRASSRENDERER__CTOR_OFFSET UNITYSDK_OFFSET(0xCBE21A0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BakedGrassRenderer_TypeDefinitionIndex = 15640;

	class BakedGrassRenderer : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single k_MisconfigWarnInterval; // 0x0
		::miHoYo::HYG::BakedGrassData* bakedGrassData; // 0x20
		::UnityEngine::Material* material; // 0x28
		::System::Int32 bakedGrassDataOffset; // 0x30
		::System::Int32 numClusters; // 0x34
		::UnityEngine::Bounds meshBounds; // 0x38
		::UnityEngine::Rendering::Universal::GPUVegetationClusterInstancingGroup* _group; // 0x50
		::System::Boolean _registered; // 0x58
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::BakedGrassData* _registeredData; // 0x60
		::UnityEngine::Material* _registeredMaterial; // 0x68
		::System::Int32 _materialSlot; // 0x70
		::UnityEngine::Matrix4x4 _cachedMatrix; // 0x74
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::Universal::GPUVegetationFeature* _subscribedFeature; // 0xB8
		::System::Single _lastMisconfigWarnTime; // 0xC0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER__CTOR_OFFSET))(this);
		}

		::System::Int32 get_Offset()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_GET_OFFSET_OFFSET))(this);
		}

		::System::Void SubscribeAllocEvent(::UnityEngine::Rendering::Universal::GPUVegetationFeature* FB1035D2C0ED555C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::GPUVegetationFeature*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_SUBSCRIBEALLOCEVENT_OFFSET))(this, FB1035D2C0ED555C);
		}

		::System::Void WarnMisconfigThrottled(::System::String* F07B6055D5A1CF3E)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_WARNMISCONFIGTHROTTLED_OFFSET))(this, F07B6055D5A1CF3E);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_ONENABLE_OFFSET))(this);
		}

		::System::Void UnsubscribeAllocEvent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_UNSUBSCRIBEALLOCEVENT_OFFSET))(this);
		}

		::miHoYo::HYG::BakedGrassData* get_BakedData()
		{
			return ((::miHoYo::HYG::BakedGrassData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_GET_BAKEDDATA_OFFSET))(this);
		}

		::System::Void set_Offset(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_SET_OFFSET_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Boolean QualityAllowsRendering()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_QUALITYALLOWSRENDERING_OFFSET))();
		}

		::System::Void OnGfxRscRealloc()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_ONGFXRSCREALLOC_OFFSET))(this);
		}

		::System::Void Unregister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_UNREGISTER_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_LATEUPDATE_OFFSET))(this);
		}

		::System::Void TryRegister()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_TRYREGISTER_OFFSET))(this);
		}

		::System::Void RefreshDerivedFields()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BAKEDGRASSRENDERER_REFRESHDERIVEDFIELDS_OFFSET))(this);
		}
	};
}
