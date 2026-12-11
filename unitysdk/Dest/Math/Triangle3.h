#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_TRIANGLE3_CALCANGLESDEG_1_OFFSET UNITYSDK_OFFSET(0x9AA56E0)
#define DEST_MATH_TRIANGLE3_CALCANGLESDEG_2_OFFSET UNITYSDK_OFFSET(0x9AA5F30)
#define DEST_MATH_TRIANGLE3_CALCANGLESDEG_OFFSET UNITYSDK_OFFSET(0x9AA4D50)
#define DEST_MATH_TRIANGLE3_CALCANGLESRAD_1_OFFSET UNITYSDK_OFFSET(0x9AA5BB0)
#define DEST_MATH_TRIANGLE3_CALCANGLESRAD_2_OFFSET UNITYSDK_OFFSET(0x9AA6290)
#define DEST_MATH_TRIANGLE3_CALCANGLESRAD_OFFSET UNITYSDK_OFFSET(0x9AA4FD0)
#define DEST_MATH_TRIANGLE3_CALCAREA_1_OFFSET UNITYSDK_OFFSET(0x9AA5490)
#define DEST_MATH_TRIANGLE3_CALCAREA_2_OFFSET UNITYSDK_OFFSET(0x9AA5970)
#define DEST_MATH_TRIANGLE3_CALCAREA_OFFSET UNITYSDK_OFFSET(0x9AA5220)
#define DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_1_OFFSET UNITYSDK_OFFSET(0x9AA46D0)
#define DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_2_OFFSET UNITYSDK_OFFSET(0x9AA5E20)
#define DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_OFFSET UNITYSDK_OFFSET(0x9AA45E0)
#define DEST_MATH_TRIANGLE3_CALCEDGE_OFFSET UNITYSDK_OFFSET(0x9AA4A80)
#define DEST_MATH_TRIANGLE3_CALCNORMAL_OFFSET UNITYSDK_OFFSET(0x9AA63A0)
#define DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_1_OFFSET UNITYSDK_OFFSET(0x9AA6520)
#define DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_2_OFFSET UNITYSDK_OFFSET(0x9AA66E0)
#define DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_OFFSET UNITYSDK_OFFSET(0x9AA6070)
#define DEST_MATH_TRIANGLE3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x9AA49A0)
#define DEST_MATH_TRIANGLE3_SET_ITEM_OFFSET UNITYSDK_OFFSET(0x9AA6260)
#define DEST_MATH_TRIANGLE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9AA68E0)
#define DEST_MATH_TRIANGLE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9AA68B0)
#define DEST_MATH_TRIANGLE3__CTOR_OFFSET UNITYSDK_OFFSET(0x9AA6040)
#define DEST_MATH_TRIANGLE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9AA4CD0)

namespace Dest::Math
{
	inline static constexpr unsigned int Triangle3_TypeDefinitionIndex = 2247;

	struct alignas(4) Triangle3
	{
		::miHoYo::HYG::JsonGraph::MVector3 V0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 V1; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 V2; // 0x28

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3__CTOR_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3__CTOR_1_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcBarycentricCoords(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESDEG_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESRAD_OFFSET))(this);
		}

		static ::System::Single CalcArea(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCAREA_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Single CalcArea_1(::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCAREA_1_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Void CalcBarycentricCoords_1(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF, ::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3, ::miHoYo::HYG::JsonGraph::MVector3& F06BC5532024076B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_1_OFFSET))(F9EF1CDB5AE4F0DF, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F06BC5532024076B);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg_1(::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESDEG_1_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Single CalcArea_2()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCAREA_2_OFFSET))(this);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad_1(::miHoYo::HYG::JsonGraph::MVector3& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3& B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESRAD_1_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcBarycentricCoords_2(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCBARYCENTRICCOORDS_2_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg_2(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESDEG_2_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 EvalBarycentric(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::JsonGraph::MVector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad_2(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCANGLESRAD_2_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcNormal()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_CALCNORMAL_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 EvalBarycentric_1(::miHoYo::HYG::JsonGraph::MVector3& F06BC5532024076B)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_1_OFFSET))(this, F06BC5532024076B);
		}

		::miHoYo::HYG::JsonGraph::MVector3 EvalBarycentric_2(::miHoYo::HYG::JsonGraph::MVector3 F06BC5532024076B)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_EVALBARYCENTRIC_2_OFFSET))(this, F06BC5532024076B);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE3_TOSTRING_OFFSET))(this);
		}
	};
}
