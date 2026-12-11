#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Edge2.h"
#include "unitysdk/Dest/Math/Orientations.h"
#include "unitysdk/Dest/Math/ProjectionPlanes.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/Dest/Math/Segment2.h"

namespace Dest::Math { class Polygon3; }
namespace System { class String; }

#define DEST_MATH_POLYGON2_CALCAREA_OFFSET UNITYSDK_OFFSET(0xC362E50)
#define DEST_MATH_POLYGON2_CALCCENTER_OFFSET UNITYSDK_OFFSET(0xC3616E0)
#define DEST_MATH_POLYGON2_CALCPERIMETER_OFFSET UNITYSDK_OFFSET(0xC361920)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXCCW_1_OFFSET UNITYSDK_OFFSET(0xC360640)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXCCW_OFFSET UNITYSDK_OFFSET(0xC3604C0)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXCW_1_OFFSET UNITYSDK_OFFSET(0xC3630F0)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXCW_OFFSET UNITYSDK_OFFSET(0xC361A00)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCCW_1_OFFSET UNITYSDK_OFFSET(0xC361480)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCCW_OFFSET UNITYSDK_OFFSET(0xC3613D0)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCW_1_OFFSET UNITYSDK_OFFSET(0xC361150)
#define DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCW_OFFSET UNITYSDK_OFFSET(0xC3610A0)
#define DEST_MATH_POLYGON2_CONTAINSSIMPLE_1_OFFSET UNITYSDK_OFFSET(0xC362B00)
#define DEST_MATH_POLYGON2_CONTAINSSIMPLE_OFFSET UNITYSDK_OFFSET(0xC362950)
#define DEST_MATH_POLYGON2_CREATEPROJECTED_OFFSET UNITYSDK_OFFSET(0xC362300)
#define DEST_MATH_POLYGON2_GETEDGE_OFFSET UNITYSDK_OFFSET(0xC360380)
#define DEST_MATH_POLYGON2_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xC3613B0)
#define DEST_MATH_POLYGON2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xC360340)
#define DEST_MATH_POLYGON2_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xC363280)
#define DEST_MATH_POLYGON2_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0xC363270)
#define DEST_MATH_POLYGON2_HASZEROCORNERS_OFFSET UNITYSDK_OFFSET(0xC362750)
#define DEST_MATH_POLYGON2_ISCONVEX_1_OFFSET UNITYSDK_OFFSET(0xC362060)
#define DEST_MATH_POLYGON2_ISCONVEX_OFFSET UNITYSDK_OFFSET(0xC361F90)
#define DEST_MATH_POLYGON2_REVERSEVERTICES_OFFSET UNITYSDK_OFFSET(0xC360960)
#define DEST_MATH_POLYGON2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xC360480)
#define DEST_MATH_POLYGON2_SUBCONTAINSPOINTCCW_OFFSET UNITYSDK_OFFSET(0xC361D50)
#define DEST_MATH_POLYGON2_SUBCONTAINSPOINTCW_OFFSET UNITYSDK_OFFSET(0xC361AB0)
#define DEST_MATH_POLYGON2_TOSEGMENTARRAY_OFFSET UNITYSDK_OFFSET(0xC362BB0)
#define DEST_MATH_POLYGON2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3606F0)
#define DEST_MATH_POLYGON2_UPDATEEDGES_OFFSET UNITYSDK_OFFSET(0xC360AC0)
#define DEST_MATH_POLYGON2_UPDATEEDGE_OFFSET UNITYSDK_OFFSET(0xC360DE0)
#define DEST_MATH_POLYGON2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC361CF0)
#define DEST_MATH_POLYGON2__CTOR_2_OFFSET UNITYSDK_OFFSET(0xC362940)
#define DEST_MATH_POLYGON2__CTOR_OFFSET UNITYSDK_OFFSET(0xC3618A0)
#define DEST_MATH_POLYGON2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC3613C0)

namespace Dest::Math
{
	inline static constexpr unsigned int Polygon2_TypeDefinitionIndex = 12382;

	class Polygon2 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* _vertices; // 0x10
		::Il2CppArray<::Dest::Math::Edge2>* _edges; // 0x18

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2__CTOR_OFFSET))(this, F283C7E903021598);
		}

		::System::Void _ctor_1(::System::Int32 EEEFEBFF36098250)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2__CTOR_1_OFFSET))(this, EEEFEBFF36098250);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2__CTOR_2_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector2 get_Item(::System::Int32 ADC837226E3A6712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_GET_ITEM_OFFSET))(this, ADC837226E3A6712);
		}

		::Dest::Math::Edge2 GetEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::Dest::Math::Edge2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_GETEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::System::Void set_Item(::System::Int32 ADC837226E3A6712, ::miHoYo::HYG::JsonGraph::MVector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_SET_ITEM_OFFSET))(this, ADC837226E3A6712, E195662459BB85EA);
		}

		::System::Boolean ContainsConvexCCW(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXCCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_TOSTRING_OFFSET))(this);
		}

		::System::Void ReverseVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_REVERSEVERTICES_OFFSET))(this);
		}

		::System::Void UpdateEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_UPDATEEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::System::Boolean ContainsConvexQuadCW(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::Dest::Math::Edge2>* get_Edges()
		{
			return ((::Il2CppArray<::Dest::Math::Edge2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_GET_EDGES_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean ContainsConvexQuadCCW(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 CalcCenter()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CALCCENTER_OFFSET))(this);
		}

		::System::Single CalcPerimeter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CALCPERIMETER_OFFSET))(this);
		}

		::System::Boolean ContainsConvexCW(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean ContainsConvexCCW_1(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXCCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean IsConvex(::System::Single F5993F8221F57402)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_ISCONVEX_OFFSET))(this, F5993F8221F57402);
		}

		::System::Boolean SubContainsPointCW(::miHoYo::HYG::JsonGraph::MVector2& A1602CC9D020D358, ::System::Int32 AB580597FC36E947, ::System::Int32 A9B7BEB1A5E63B75)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_SUBCONTAINSPOINTCW_OFFSET))(this, A1602CC9D020D358, AB580597FC36E947, A9B7BEB1A5E63B75);
		}

		::System::Boolean SubContainsPointCCW(::miHoYo::HYG::JsonGraph::MVector2& A1602CC9D020D358, ::System::Int32 AB580597FC36E947, ::System::Int32 A9B7BEB1A5E63B75)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_SUBCONTAINSPOINTCCW_OFFSET))(this, A1602CC9D020D358, AB580597FC36E947, A9B7BEB1A5E63B75);
		}

		::System::Boolean IsConvex_1(::Dest::Math::Orientations& F9F302CC8D487C44, ::System::Single F5993F8221F57402)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Orientations&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_ISCONVEX_1_OFFSET))(this, F9F302CC8D487C44, F5993F8221F57402);
		}

		static ::Dest::Math::Polygon2* CreateProjected(::Dest::Math::Polygon3* E2FC46DE1DFBD8F5, ::Dest::Math::ProjectionPlanes B0FDD4988709B571)
		{
			return ((::Dest::Math::Polygon2*(*)(::Dest::Math::Polygon3*, ::Dest::Math::ProjectionPlanes))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CREATEPROJECTED_OFFSET))(E2FC46DE1DFBD8F5, B0FDD4988709B571);
		}

		::System::Boolean HasZeroCorners(::System::Single F5993F8221F57402)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_HASZEROCORNERS_OFFSET))(this, F5993F8221F57402);
		}

		::System::Void UpdateEdges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_UPDATEEDGES_OFFSET))(this);
		}

		::System::Boolean ContainsConvexQuadCCW_1(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean ContainsSimple(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSSIMPLE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean ContainsSimple_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSSIMPLE_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::Dest::Math::Segment2>* ToSegmentArray()
		{
			return ((::Il2CppArray<::Dest::Math::Segment2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_TOSEGMENTARRAY_OFFSET))(this);
		}

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CALCAREA_OFFSET))(this);
		}

		::System::Boolean ContainsConvexCW_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* get_Vertices()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_GET_VERTICES_OFFSET))(this);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::System::Boolean ContainsConvexQuadCW_1(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON2_CONTAINSCONVEXQUADCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
