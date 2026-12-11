#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VLB/VolumetricLightBeamAbstractBase_AttachedLightType.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace UnityEngine { class Light; }

#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_DESTROYBEAM_OFFSET UNITYSDK_OFFSET(0x1536E610)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GETLIGHTSPOTATTACHEDSLOW_OFFSET UNITYSDK_OFFSET(0x1536E540)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_BOUNDS_OFFSET UNITYSDK_OFFSET(0x153584B0)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_HASGEOMETRY_OFFSET UNITYSDK_OFFSET(0x15358380)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_LIGHTSPOTATTACHED_OFFSET UNITYSDK_OFFSET(0x1536E5F0)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET__INTERNAL_PLUGINVERSION_OFFSET UNITYSDK_OFFSET(0x1536E710)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_INITLIGHTSPOTATTACHEDCACHED_OFFSET UNITYSDK_OFFSET(0x15366EC0)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x1536E600)
#define VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x15367210)

namespace VLB
{
	inline static constexpr unsigned int VolumetricLightBeamAbstractBase_TypeDefinitionIndex = 59110;

	class VolumetricLightBeamAbstractBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::System::Int32 pluginVersion; // 0x20
		::System::Byte _padding0[0x4];
		::UnityEngine::Light* m_CachedLightSpot; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE__CTOR_OFFSET))(this);
		}

		::System::Void InitLightSpotAttachedCached()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_INITLIGHTSPOTATTACHEDCACHED_OFFSET))(this);
		}

		::UnityEngine::Light* get_lightSpotAttached()
		{
			return ((::UnityEngine::Light*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_LIGHTSPOTATTACHED_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_ONDESTROY_OFFSET))(this);
		}

		::System::Boolean get_hasGeometry()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_HASGEOMETRY_OFFSET))(this);
		}

		::UnityEngine::Bounds get_bounds()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET_BOUNDS_OFFSET))(this);
		}

		::System::Int32 get__INTERNAL_pluginVersion()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GET__INTERNAL_PLUGINVERSION_OFFSET))(this);
		}

		::UnityEngine::Light* GetLightSpotAttachedSlow(::VLB::VolumetricLightBeamAbstractBase_AttachedLightType& E853E00710FEC253)
		{
			return ((::UnityEngine::Light*(*)(::PVOID, ::VLB::VolumetricLightBeamAbstractBase_AttachedLightType&))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_GETLIGHTSPOTATTACHEDSLOW_OFFSET))(this, E853E00710FEC253);
		}

		::System::Void DestroyBeam()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_VOLUMETRICLIGHTBEAMABSTRACTBASE_DESTROYBEAM_OFFSET))(this);
		}
	};
}
