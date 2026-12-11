#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/PolygonPlaneClassification.h"
#include "unitysdk/miHoYo/HYG/CSG/Core/Vertex.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_CSG_CORE_PLANE_CLASSIFYPOLYGONAGAINSTPLANE_OFFSET UNITYSDK_OFFSET(0xCC12A10)
#define MIHOYO_HYG_CSG_CORE_PLANE_FLIP_OFFSET UNITYSDK_OFFSET(0xCC112B0)
#define MIHOYO_HYG_CSG_CORE_PLANE_ISVALID_OFFSET UNITYSDK_OFFSET(0xCC111B0)
#define MIHOYO_HYG_CSG_CORE_PLANE_SIGNEDDISTANCE_OFFSET UNITYSDK_OFFSET(0xCC12980)
#define MIHOYO_HYG_CSG_CORE_PLANE_SIGNEDVALUE_OFFSET UNITYSDK_OFFSET(0xCC11280)
#define MIHOYO_HYG_CSG_CORE_PLANE_SPLITPOLYGON_OFFSET UNITYSDK_OFFSET(0xCC11370)
#define MIHOYO_HYG_CSG_CORE_PLANE_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC12CC0)
#define MIHOYO_HYG_CSG_CORE_PLANE__CTOR_OFFSET UNITYSDK_OFFSET(0xCC128A0)
#define MIHOYO_HYG_CSG_CORE_PLANE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCC12C40)

namespace miHoYo::HYG::CSG::Core
{
	inline static constexpr unsigned int Plane_TypeDefinitionIndex = 15709;

	struct alignas(4) Plane
	{
		// static const ::System::Double CoplanarEpsilon; // 0x0
		::UnityEngine::Vector3 normal; // 0x10
		::System::Single d; // 0x1C
		::System::Single invLen; // 0x20

		::System::Void _ctor(::miHoYo::HYG::CSG::Core::Vertex F0CA800FEF183053, ::miHoYo::HYG::CSG::Core::Vertex B85943F189C5AAA7, ::miHoYo::HYG::CSG::Core::Vertex E5DBE49FC4A4B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Vertex, ::miHoYo::HYG::CSG::Core::Vertex, ::miHoYo::HYG::CSG::Core::Vertex))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE__CTOR_OFFSET))(this, F0CA800FEF183053, B85943F189C5AAA7, E5DBE49FC4A4B7E6);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_ISVALID_OFFSET))(this);
		}

		::System::Single SignedValue(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_SIGNEDVALUE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void Flip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_FLIP_OFFSET))(this);
		}

		/*
		::System::Void SplitPolygon(::miHoYo::HYG::CSG::Core::Polygon E2FC46DE1DFBD8F5, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* F47487F84E32B151, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* FE04156B42FC226E, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* AF1500D8FA78AF01, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>* BBBE012C6449CAD7, ::System::Boolean A7C3BF661AAF27B6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Polygon, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Collections::Generic::List_1<::miHoYo::HYG::CSG::Core::Polygon>*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_SPLITPOLYGON_OFFSET))(this, E2FC46DE1DFBD8F5, F47487F84E32B151, FE04156B42FC226E, AF1500D8FA78AF01, BBBE012C6449CAD7, A7C3BF661AAF27B6);
		}
		*/

		::System::Single SignedDistance(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_SIGNEDDISTANCE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::miHoYo::HYG::CSG::Core::PolygonPlaneClassification ClassifyPolygonAgainstPlane(::miHoYo::HYG::CSG::Core::Polygon E2FC46DE1DFBD8F5)
		{
			return ((::miHoYo::HYG::CSG::Core::PolygonPlaneClassification(*)(::PVOID, ::miHoYo::HYG::CSG::Core::Polygon))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_CLASSIFYPOLYGONAGAINSTPLANE_OFFSET))(this, E2FC46DE1DFBD8F5);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CSG_CORE_PLANE_TOSTRING_OFFSET))(this);
		}
	};
}
