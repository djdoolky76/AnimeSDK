#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/GeometryTool_2D_GeometryShape.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Rect.h"

namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_CALCULATERECT_OFFSET UNITYSDK_OFFSET(0xBF7F4F0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBF7FB40)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_DRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBF803B0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_RECTANGLEAABBSIZE_OFFSET UNITYSDK_OFFSET(0xBF808D0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_RECTANGLEOBBSIZE_OFFSET UNITYSDK_OFFSET(0xBF808F0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_ROUNDRADIUS_OFFSET UNITYSDK_OFFSET(0xBF80910)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORANGLE_OFFSET UNITYSDK_OFFSET(0xBF80950)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORFORWAD_OFFSET UNITYSDK_OFFSET(0xBF80C00)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORFORWARDEULERANGLE_OFFSET UNITYSDK_OFFSET(0xBF80970)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORRADIUS_OFFSET UNITYSDK_OFFSET(0xBF80930)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_RECTANGLEAABBSIZE_OFFSET UNITYSDK_OFFSET(0xBF808E0)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_RECTANGLEOBBSIZE_OFFSET UNITYSDK_OFFSET(0xBF80900)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_ROUNDRADIUS_OFFSET UNITYSDK_OFFSET(0xBF80920)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORANGLE_OFFSET UNITYSDK_OFFSET(0xBF80960)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORFORWARDEULERANGLE_OFFSET UNITYSDK_OFFSET(0xBF80A60)
#define MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORRADIUS_OFFSET UNITYSDK_OFFSET(0xBF80940)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GeometryTool_2D_GeometryInfo_TypeDefinitionIndex = 11234;

	struct alignas(4) GeometryTool_2D_GeometryInfo
	{
		::miHoYo::HYG::GeometryTool_2D_GeometryShape shape; // 0x10
		::UnityEngine::Vector2 offset; // 0x14
		::UnityEngine::Vector2 size; // 0x1C
		::UnityEngine::Vector2 forward; // 0x24

		::UnityEngine::Vector2 get_rectangleAABBSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_RECTANGLEAABBSIZE_OFFSET))(this);
		}

		::System::Void set_rectangleAABBSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_RECTANGLEAABBSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_rectangleOBBSize()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_RECTANGLEOBBSIZE_OFFSET))(this);
		}

		::System::Void set_rectangleOBBSize(::UnityEngine::Vector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_RECTANGLEOBBSIZE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_roundRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_ROUNDRADIUS_OFFSET))(this);
		}

		::System::Void set_roundRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_ROUNDRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_sectorRadius()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORRADIUS_OFFSET))(this);
		}

		::System::Void set_sectorRadius(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORRADIUS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_sectorAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORANGLE_OFFSET))(this);
		}

		::System::Void set_sectorAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_sectorForwardEulerAngle()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORFORWARDEULERANGLE_OFFSET))(this);
		}

		::System::Void set_sectorForwardEulerAngle(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_SET_SECTORFORWARDEULERANGLE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 get_sectorForwad()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_GET_SECTORFORWAD_OFFSET))(this);
		}

		::System::Boolean Contains(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Vector2 A1B6624EDD6BB55A)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_CONTAINS_OFFSET))(this, FC109E6EB61D841E, A1B6624EDD6BB55A);
		}

		::UnityEngine::Rect CalculateRect(::UnityEngine::Transform* FC109E6EB61D841E)
		{
			return ((::UnityEngine::Rect(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_CALCULATERECT_OFFSET))(this, FC109E6EB61D841E);
		}

		::System::Void DrawGizmos(::UnityEngine::Transform* FC109E6EB61D841E, ::UnityEngine::Color F85A9253EAE2444D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GEOMETRYTOOL_2D_GEOMETRYINFO_DRAWGIZMOS_OFFSET))(this, FC109E6EB61D841E, F85A9253EAE2444D);
		}
	};
}
