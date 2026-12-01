#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace NapFire { class NapFireVolume; }

#define NAPFIRE_NAPFIREVOLUMEFRAME_CONTAINS_OFFSET UNITYSDK_OFFSET(0x89EC90)
#define NAPFIRE_NAPFIREVOLUMEFRAME_DIRECTION_OFFSET UNITYSDK_OFFSET(0x89E690)
#define NAPFIRE_NAPFIREVOLUMEFRAME_GET_ISIDENTITY_OFFSET UNITYSDK_OFFSET(0x89E4E0)
#define NAPFIRE_NAPFIREVOLUMEFRAME_GET_VOLUMETOWORLD_OFFSET UNITYSDK_OFFSET(0x89EAB0)
#define NAPFIRE_NAPFIREVOLUMEFRAME_GET_WORLDTOVOLUME_OFFSET UNITYSDK_OFFSET(0x89E900)
#define NAPFIRE_NAPFIREVOLUMEFRAME_OF_OFFSET UNITYSDK_OFFSET(0x1D74EF20)
#define NAPFIRE_NAPFIREVOLUMEFRAME_ORIENTATION_OFFSET UNITYSDK_OFFSET(0x89E7E0)
#define NAPFIRE_NAPFIREVOLUMEFRAME_POINTONTO_OFFSET UNITYSDK_OFFSET(0x89E8B0)
#define NAPFIRE_NAPFIREVOLUMEFRAME_POINT_OFFSET UNITYSDK_OFFSET(0x89E4F0)
#define NAPFIRE_NAPFIREVOLUMEFRAME_UNROTATED_OFFSET UNITYSDK_OFFSET(0x1D742240)
#define NAPFIRE_NAPFIREVOLUMEFRAME_WORLDBOUNDS_OFFSET UNITYSDK_OFFSET(0x89EC60)
#define NAPFIRE_NAPFIREVOLUMEFRAME__CTOR_OFFSET UNITYSDK_OFFSET(0x89E400)

namespace NapFire
{
	inline static constexpr unsigned int NapFireVolumeFrame_TypeDefinitionIndex = 18142;

	struct alignas(4) NapFireVolumeFrame
	{
		::UnityEngine::Vector3 Center; // 0x10
		::UnityEngine::Quaternion Rotation; // 0x1C
		::UnityEngine::Quaternion Inverse; // 0x2C
		::System::Boolean identity; // 0x3C

		::System::Void _ctor(::UnityEngine::Vector3 center, ::UnityEngine::Quaternion rotation)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME__CTOR_OFFSET))(this, center, rotation);
		}

		/*
		static ::NapFire::NapFireVolumeFrame Of(::NapFire::NapFireVolume* volume)
		{
			return ((::NapFire::NapFireVolumeFrame(*)(::NapFire::NapFireVolume*))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_OF_OFFSET))(volume);
		}
		*/

		/*
		static ::NapFire::NapFireVolumeFrame Unrotated(::UnityEngine::Vector3 center)
		{
			return ((::NapFire::NapFireVolumeFrame(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_UNROTATED_OFFSET))(center);
		}
		*/

		::System::Boolean get_IsIdentity()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_GET_ISIDENTITY_OFFSET))(this);
		}

		::UnityEngine::Vector3 Point(::UnityEngine::Vector3 world)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_POINT_OFFSET))(this, world);
		}

		::UnityEngine::Vector3 Direction(::UnityEngine::Vector3 world)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_DIRECTION_OFFSET))(this, world);
		}

		::UnityEngine::Quaternion Orientation(::UnityEngine::Quaternion world)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_ORIENTATION_OFFSET))(this, world);
		}

		::UnityEngine::Vector3 PointOnto(::UnityEngine::Vector3 world, ::UnityEngine::Vector3 targetCenter)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_POINTONTO_OFFSET))(this, world, targetCenter);
		}

		::UnityEngine::Matrix4x4 get_WorldToVolume()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_GET_WORLDTOVOLUME_OFFSET))(this);
		}

		::UnityEngine::Matrix4x4 get_VolumeToWorld()
		{
			return ((::UnityEngine::Matrix4x4(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_GET_VOLUMETOWORLD_OFFSET))(this);
		}

		::UnityEngine::Bounds WorldBounds(::UnityEngine::Vector3 size)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_WORLDBOUNDS_OFFSET))(this, size);
		}

		::System::Boolean Contains(::UnityEngine::Vector3 world, ::UnityEngine::Vector3 size)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NAPFIRE_NAPFIREVOLUMEFRAME_CONTAINS_OFFSET))(this, world, size);
		}
	};
}
