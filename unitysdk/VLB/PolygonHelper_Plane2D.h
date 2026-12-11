#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define VLB_POLYGONHELPER_PLANE2D_CLOSESTPOINT_OFFSET UNITYSDK_OFFSET(0x1535A320)
#define VLB_POLYGONHELPER_PLANE2D_CUTCONVEX_OFFSET UNITYSDK_OFFSET(0x1535A5D0)
#define VLB_POLYGONHELPER_PLANE2D_DISTANCE_OFFSET UNITYSDK_OFFSET(0x1535A300)
#define VLB_POLYGONHELPER_PLANE2D_FLIP_OFFSET UNITYSDK_OFFSET(0x1535A5A0)
#define VLB_POLYGONHELPER_PLANE2D_FROMNORMALANDPOINT_OFFSET UNITYSDK_OFFSET(0x1535A560)
#define VLB_POLYGONHELPER_PLANE2D_FROMPOINTS_OFFSET UNITYSDK_OFFSET(0x1535A4A0)
#define VLB_POLYGONHELPER_PLANE2D_GETSIDE_OFFSET UNITYSDK_OFFSET(0x1535A470)
#define VLB_POLYGONHELPER_PLANE2D_INTERSECT_OFFSET UNITYSDK_OFFSET(0x1535A370)
#define VLB_POLYGONHELPER_PLANE2D_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1535AA80)

namespace VLB
{
	inline static constexpr unsigned int PolygonHelper_Plane2D_TypeDefinitionIndex = 59027;

	struct alignas(4) PolygonHelper_Plane2D
	{
		::UnityEngine::Vector2 normal; // 0x10
		::System::Single distance; // 0x18

		::System::Single Distance(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_DISTANCE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::UnityEngine::Vector2 ClosestPoint(::UnityEngine::Vector2 B63FEC634AF139AD)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_CLOSESTPOINT_OFFSET))(this, B63FEC634AF139AD);
		}

		::UnityEngine::Vector2 Intersect(::UnityEngine::Vector2 F21A17B177942AF7, ::UnityEngine::Vector2 E61E9154D7DC1815)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_INTERSECT_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815);
		}

		::System::Boolean GetSide(::UnityEngine::Vector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_GETSIDE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::VLB::PolygonHelper_Plane2D FromPoints(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815)
		{
			return ((::VLB::PolygonHelper_Plane2D(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_FROMPOINTS_OFFSET))(F21A17B177942AF7, E61E9154D7DC1815);
		}
		*/

		/*
		static ::VLB::PolygonHelper_Plane2D FromNormalAndPoint(::UnityEngine::Vector3 EC6362AE27D43CBD, ::UnityEngine::Vector3 F21A17B177942AF7)
		{
			return ((::VLB::PolygonHelper_Plane2D(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_FROMNORMALANDPOINT_OFFSET))(EC6362AE27D43CBD, F21A17B177942AF7);
		}
		*/

		::System::Void Flip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_FLIP_OFFSET))(this);
		}

		::Il2CppArray<::UnityEngine::Vector2>* CutConvex(::Il2CppArray<::UnityEngine::Vector2>* AE162115EB15CC12)
		{
			return ((::Il2CppArray<::UnityEngine::Vector2>*(*)(::PVOID, ::Il2CppArray<::UnityEngine::Vector2>*))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_CUTCONVEX_OFFSET))(this, AE162115EB15CC12);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + VLB_POLYGONHELPER_PLANE2D_TOSTRING_OFFSET))(this);
		}
	};
}
