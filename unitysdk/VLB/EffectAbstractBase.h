#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/VLB/EffectAbstractBase_ComponentsToChange.h"

namespace UnityEngine { class Light; }
namespace VLB { class VolumetricDustParticles; }
namespace VLB { class VolumetricLightBeamAbstractBase; }
namespace VLB { class VolumetricLightBeamHD; }
namespace VLB { class VolumetricLightBeamSD; }

#define VLB_EFFECTABSTRACTBASE_AWAKE_OFFSET UNITYSDK_OFFSET(0x1536F350)
#define VLB_EFFECTABSTRACTBASE_GETINTENSITY_1_OFFSET UNITYSDK_OFFSET(0x1536F5F0)
#define VLB_EFFECTABSTRACTBASE_GETINTENSITY_OFFSET UNITYSDK_OFFSET(0x1536F680)
#define VLB_EFFECTABSTRACTBASE_GET_RESTOREBASEINTENSITY_OFFSET UNITYSDK_OFFSET(0x1536F8C0)
#define VLB_EFFECTABSTRACTBASE_INITFROM_OFFSET UNITYSDK_OFFSET(0x1535B070)
#define VLB_EFFECTABSTRACTBASE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1536F710)
#define VLB_EFFECTABSTRACTBASE_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1535B360)
#define VLB_EFFECTABSTRACTBASE_SETADDITIVEINTENSITY_OFFSET UNITYSDK_OFFSET(0x1535B540)
#define VLB_EFFECTABSTRACTBASE_SETINTENSITY_1_OFFSET UNITYSDK_OFFSET(0x1536F800)
#define VLB_EFFECTABSTRACTBASE_SETINTENSITY_OFFSET UNITYSDK_OFFSET(0x1536F740)
#define VLB_EFFECTABSTRACTBASE_SET_RESTOREBASEINTENSITY_OFFSET UNITYSDK_OFFSET(0x1536F8D0)
#define VLB_EFFECTABSTRACTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x1535B1A0)

namespace VLB
{
	inline static constexpr unsigned int EffectAbstractBase_TypeDefinitionIndex = 59120;

	class EffectAbstractBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ClassName; // 0x0
		::VLB::EffectAbstractBase_ComponentsToChange componentsToChange; // 0x20
		::System::Boolean restoreIntensityOnDisable; // 0x24
		::System::Byte _padding0[0x3];
		::VLB::VolumetricLightBeamAbstractBase* m_Beam; // 0x28
		::UnityEngine::Light* m_Light; // 0x30
		::VLB::VolumetricDustParticles* m_Particles; // 0x38
		::System::Single m_BaseIntensityBeamInside; // 0x40
		::System::Single m_BaseIntensityBeamOutside; // 0x44
		::System::Single m_BaseIntensityLight; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_ONENABLE_OFFSET))(this);
		}

		::System::Void Awake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_AWAKE_OFFSET))(this);
		}

		::System::Void InitFrom(::VLB::EffectAbstractBase* BCBE9694828E07D1)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::EffectAbstractBase*))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_INITFROM_OFFSET))(this, BCBE9694828E07D1);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_ONDISABLE_OFFSET))(this);
		}

		::System::Void SetIntensity(::VLB::VolumetricLightBeamHD* A399B9AC8D415848, ::System::Single B37C6C1BC296251F)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamHD*, ::System::Single))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_SETINTENSITY_OFFSET))(this, A399B9AC8D415848, B37C6C1BC296251F);
		}

		::System::Void SetIntensity_1(::VLB::VolumetricLightBeamSD* A399B9AC8D415848, ::System::Single B37C6C1BC296251F)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD*, ::System::Single))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_SETINTENSITY_1_OFFSET))(this, A399B9AC8D415848, B37C6C1BC296251F);
		}

		::System::Void GetIntensity(::VLB::VolumetricLightBeamHD* A399B9AC8D415848)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamHD*))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_GETINTENSITY_OFFSET))(this, A399B9AC8D415848);
		}

		::System::Void SetAdditiveIntensity(::System::Single B37C6C1BC296251F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_SETADDITIVEINTENSITY_OFFSET))(this, B37C6C1BC296251F);
		}

		::System::Boolean get_restoreBaseIntensity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_GET_RESTOREBASEINTENSITY_OFFSET))(this);
		}

		::System::Void set_restoreBaseIntensity(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_SET_RESTOREBASEINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void GetIntensity_1(::VLB::VolumetricLightBeamSD* A399B9AC8D415848)
		{
			return ((::System::Void(*)(::PVOID, ::VLB::VolumetricLightBeamSD*))((::PBYTE)hIl2Cpp + VLB_EFFECTABSTRACTBASE_GETINTENSITY_1_OFFSET))(this, A399B9AC8D415848);
		}
	};
}
