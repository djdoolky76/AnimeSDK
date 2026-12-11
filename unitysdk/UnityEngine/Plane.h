#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Ray.h"

namespace System { class IFormatProvider; }
namespace System { class String; }

#define UNITYENGINE_PLANE_GETDISTANCETOPOINT_OFFSET UNITYSDK_OFFSET(0x150862F0)
#define UNITYENGINE_PLANE_GETSIDE_OFFSET UNITYSDK_OFFSET(0x15086530)
#define UNITYENGINE_PLANE_GET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x15086320)
#define UNITYENGINE_PLANE_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x15086BB0)
#define UNITYENGINE_PLANE_RAYCAST_OFFSET UNITYSDK_OFFSET(0x15086450)
#define UNITYENGINE_PLANE_SET_DISTANCE_OFFSET UNITYSDK_OFFSET(0x15086BC0)
#define UNITYENGINE_PLANE_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x15086BD0)
#define UNITYENGINE_PLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x15086570)
#define UNITYENGINE_PLANE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15086B10)
#define UNITYENGINE_PLANE__CTOR_OFFSET UNITYSDK_OFFSET(0x15086330)

namespace UnityEngine
{
	inline static constexpr unsigned int Plane_TypeDefinitionIndex = 52750;

	struct alignas(4) Plane
	{
		::UnityEngine::Vector3 m_Normal; // 0x10
		::System::Single m_Distance; // 0x1C

		::System::Void _ctor(::UnityEngine::Vector3 BF834F5665C88EA2, ::UnityEngine::Vector3 E127E220E7FA5ED0, ::UnityEngine::Vector3 A9CF98C4ADA39894)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE__CTOR_OFFSET))(this, BF834F5665C88EA2, E127E220E7FA5ED0, A9CF98C4ADA39894);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 EF3CA9A8E8411FE6, ::UnityEngine::Vector3 F4603F409F689F38)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE__CTOR_1_OFFSET))(this, EF3CA9A8E8411FE6, F4603F409F689F38);
		}

		::System::Single GetDistanceToPoint(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_GETDISTANCETOPOINT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single get_distance()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_GET_DISTANCE_OFFSET))(this);
		}

		::System::Boolean Raycast(::UnityEngine::Ray A7F141E2602B4000, ::System::Single& F4DAD64CB388AF7E)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Ray, ::System::Single&))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_RAYCAST_OFFSET))(this, A7F141E2602B4000, F4DAD64CB388AF7E);
		}

		::System::Boolean GetSide(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_GETSIDE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_TOSTRING_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_normal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_GET_NORMAL_OFFSET))(this);
		}

		::System::Void set_distance(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_SET_DISTANCE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITYENGINE_PLANE_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}
	};
}
