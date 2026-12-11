#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Edge3.h"
#include "unitysdk/Dest/Math/Plane3.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"
#include "unitysdk/Dest/Math/Segment3.h"

namespace System { class String; }

#define DEST_MATH_POLYGON3_CALCCENTER_OFFSET UNITYSDK_OFFSET(0xD3925C0)
#define DEST_MATH_POLYGON3_CALCPERIMETER_OFFSET UNITYSDK_OFFSET(0xD3910C0)
#define DEST_MATH_POLYGON3_GETEDGE_OFFSET UNITYSDK_OFFSET(0xD3924A0)
#define DEST_MATH_POLYGON3_GET_EDGES_OFFSET UNITYSDK_OFFSET(0xD392D20)
#define DEST_MATH_POLYGON3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xD391DC0)
#define DEST_MATH_POLYGON3_GET_PLANE_OFFSET UNITYSDK_OFFSET(0xD3925B0)
#define DEST_MATH_POLYGON3_GET_VERTEXCOUNT_OFFSET UNITYSDK_OFFSET(0xD392480)
#define DEST_MATH_POLYGON3_GET_VERTICES_OFFSET UNITYSDK_OFFSET(0xD392D10)
#define DEST_MATH_POLYGON3_HASZEROCORNERS_OFFSET UNITYSDK_OFFSET(0xD392200)
#define DEST_MATH_POLYGON3_PROJECTVERTICES_OFFSET UNITYSDK_OFFSET(0xD391A30)
#define DEST_MATH_POLYGON3_REVERSEVERTICES_OFFSET UNITYSDK_OFFSET(0xD3911B0)
#define DEST_MATH_POLYGON3_SETVERTEXPROJECTED_OFFSET UNITYSDK_OFFSET(0xD392B10)
#define DEST_MATH_POLYGON3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xD392D30)
#define DEST_MATH_POLYGON3_SET_PLANE_OFFSET UNITYSDK_OFFSET(0xD392D80)
#define DEST_MATH_POLYGON3_TOSEGMENTARRAY_OFFSET UNITYSDK_OFFSET(0xD392800)
#define DEST_MATH_POLYGON3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD391790)
#define DEST_MATH_POLYGON3_UPDATEEDGES_OFFSET UNITYSDK_OFFSET(0xD391360)
#define DEST_MATH_POLYGON3_UPDATEEDGE_OFFSET UNITYSDK_OFFSET(0xD391E80)
#define DEST_MATH_POLYGON3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD391D30)
#define DEST_MATH_POLYGON3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD391E10)
#define DEST_MATH_POLYGON3__CTOR_OFFSET UNITYSDK_OFFSET(0xD3911A0)
#define DEST_MATH_POLYGON3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD391D20)

namespace Dest::Math
{
	inline static constexpr unsigned int Polygon3_TypeDefinitionIndex = 18245;

	class Polygon3 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* _vertices; // 0x10
		::Il2CppArray<::Dest::Math::Edge3>* _edges; // 0x18
		::Dest::Math::Plane3 _plane; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* F283C7E903021598, ::Dest::Math::Plane3 BF4336AD773DF930)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*, ::Dest::Math::Plane3))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3__CTOR_1_OFFSET))(this, F283C7E903021598, BF4336AD773DF930);
		}

		::System::Void _ctor_2(::System::Int32 EEEFEBFF36098250, ::Dest::Math::Plane3 BF4336AD773DF930)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Dest::Math::Plane3))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3__CTOR_2_OFFSET))(this, EEEFEBFF36098250, BF4336AD773DF930);
		}

		::System::Single CalcPerimeter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_CALCPERIMETER_OFFSET))(this);
		}

		::System::Void ReverseVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_REVERSEVERTICES_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_TOSTRING_OFFSET))(this);
		}

		::System::Void ProjectVertices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_PROJECTVERTICES_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 get_Item(::System::Int32 ADC837226E3A6712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GET_ITEM_OFFSET))(this, ADC837226E3A6712);
		}

		::System::Void UpdateEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_UPDATEEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::System::Void UpdateEdges()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_UPDATEEDGES_OFFSET))(this);
		}

		::System::Boolean HasZeroCorners(::System::Single F5993F8221F57402)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_HASZEROCORNERS_OFFSET))(this, F5993F8221F57402);
		}

		::System::Int32 get_VertexCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GET_VERTEXCOUNT_OFFSET))(this);
		}

		::Dest::Math::Edge3 GetEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::Dest::Math::Edge3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GETEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::Dest::Math::Plane3 get_Plane()
		{
			return ((::Dest::Math::Plane3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GET_PLANE_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcCenter()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_CALCCENTER_OFFSET))(this);
		}

		::Il2CppArray<::Dest::Math::Segment3>* ToSegmentArray()
		{
			return ((::Il2CppArray<::Dest::Math::Segment3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_TOSEGMENTARRAY_OFFSET))(this);
		}

		::System::Void SetVertexProjected(::System::Int32 ADC837226E3A6712, ::miHoYo::HYG::JsonGraph::MVector3 E5A614B3FB405F83)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_SETVERTEXPROJECTED_OFFSET))(this, ADC837226E3A6712, E5A614B3FB405F83);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* get_Vertices()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GET_VERTICES_OFFSET))(this);
		}

		::Il2CppArray<::Dest::Math::Edge3>* get_Edges()
		{
			return ((::Il2CppArray<::Dest::Math::Edge3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_GET_EDGES_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 ADC837226E3A6712, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_SET_ITEM_OFFSET))(this, ADC837226E3A6712, E195662459BB85EA);
		}

		::System::Void set_Plane(::Dest::Math::Plane3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Plane3))((::PBYTE)hIl2Cpp + DEST_MATH_POLYGON3_SET_PLANE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
