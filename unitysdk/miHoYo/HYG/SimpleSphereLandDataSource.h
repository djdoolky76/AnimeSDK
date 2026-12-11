#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"
#include "unitysdk/miHoYo/HYG/ESphereLandLayer.h"

#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETCAMERASPHEREPARAM_OFFSET UNITYSDK_OFFSET(0xD3294B0)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETINTENSITY_OFFSET UNITYSDK_OFFSET(0xD328F20)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETINVERTSPHERE_OFFSET UNITYSDK_OFFSET(0xD328DD0)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETLAYER_OFFSET UNITYSDK_OFFSET(0xD3292C0)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSKYINTENSITY_OFFSET UNITYSDK_OFFSET(0xD329410)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHERECENTER_OFFSET UNITYSDK_OFFSET(0xD329360)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHEREON_OFFSET UNITYSDK_OFFSET(0xD328D30)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHERERADIUS_OFFSET UNITYSDK_OFFSET(0xD328FE0)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETINTENSITY_OFFSET UNITYSDK_OFFSET(0xD328E70)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETINVERTSPHERE_OFFSET UNITYSDK_OFFSET(0xD3290E0)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETLAYER_OFFSET UNITYSDK_OFFSET(0xD329220)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSKYINTENSITY_OFFSET UNITYSDK_OFFSET(0xD329560)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSPHERECENTER_OFFSET UNITYSDK_OFFSET(0xD328C70)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSPHEREON_OFFSET UNITYSDK_OFFSET(0xD329180)
#define MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD328FC0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SimpleSphereLandDataSource_TypeDefinitionIndex = 18094;

	class SimpleSphereLandDataSource : public ::System::Object
	{
	public:
		::UnityEngine::Vector4 cameraSphereParam; // 0x10
		::System::Boolean bInvertSphere; // 0x20
		::System::Boolean bIsSphereLandOn; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single skyIntensity; // 0x24
		::System::Single intensity; // 0x28
		::UnityEngine::Vector3 sphereCenter; // 0x2C
		::miHoYo::HYG::ESphereLandLayer _layer; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE__CTOR_OFFSET))(this);
		}

		::System::Void SetSphereCenter(::UnityEngine::Vector3 FDA3051A4860F5DD)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSPHERECENTER_OFFSET))(this, FDA3051A4860F5DD);
		}

		::System::Boolean GetSphereOn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHEREON_OFFSET))(this);
		}

		::System::Boolean GetInvertSphere()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETINVERTSPHERE_OFFSET))(this);
		}

		::System::Void SetIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single GetIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETINTENSITY_OFFSET))(this);
		}

		::System::Single GetSphereRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHERERADIUS_OFFSET))(this);
		}

		::System::Void SetInvertSphere(::System::Boolean FBE2266932E7EFB6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETINVERTSPHERE_OFFSET))(this, FBE2266932E7EFB6);
		}

		::System::Void SetSphereOn(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSPHEREON_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetLayer(::miHoYo::HYG::ESphereLandLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::ESphereLandLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETLAYER_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::miHoYo::HYG::ESphereLandLayer GetLayer()
		{
			return ((::miHoYo::HYG::ESphereLandLayer(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETLAYER_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetSphereCenter()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSPHERECENTER_OFFSET))(this);
		}

		::System::Single GetSkyIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETSKYINTENSITY_OFFSET))(this);
		}

		::UnityEngine::Vector4 GetCameraSphereParam()
		{
			return ((::UnityEngine::Vector4(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_GETCAMERASPHEREPARAM_OFFSET))(this);
		}

		::System::Void SetSkyIntensity(::System::Single E86CDBCCF599A96F)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SIMPLESPHERELANDDATASOURCE_SETSKYINTENSITY_OFFSET))(this, E86CDBCCF599A96F);
		}
	};
}
