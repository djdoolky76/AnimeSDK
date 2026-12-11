#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Orientations.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_TRIANGLE2_CALCANGLESDEG_1_OFFSET UNITYSDK_OFFSET(0xB4FF020)
#define DEST_MATH_TRIANGLE2_CALCANGLESDEG_2_OFFSET UNITYSDK_OFFSET(0xB500160)
#define DEST_MATH_TRIANGLE2_CALCANGLESDEG_OFFSET UNITYSDK_OFFSET(0xB4FEF40)
#define DEST_MATH_TRIANGLE2_CALCANGLESRAD_1_OFFSET UNITYSDK_OFFSET(0xB500670)
#define DEST_MATH_TRIANGLE2_CALCANGLESRAD_2_OFFSET UNITYSDK_OFFSET(0xB500E00)
#define DEST_MATH_TRIANGLE2_CALCANGLESRAD_OFFSET UNITYSDK_OFFSET(0xB4FFAD0)
#define DEST_MATH_TRIANGLE2_CALCAREA_1_OFFSET UNITYSDK_OFFSET(0xB500C00)
#define DEST_MATH_TRIANGLE2_CALCAREA_2_OFFSET UNITYSDK_OFFSET(0xB501160)
#define DEST_MATH_TRIANGLE2_CALCAREA_OFFSET UNITYSDK_OFFSET(0xB4FF8D0)
#define DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_1_OFFSET UNITYSDK_OFFSET(0xB4FFEC0)
#define DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_2_OFFSET UNITYSDK_OFFSET(0xB501560)
#define DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_OFFSET UNITYSDK_OFFSET(0xB4FE930)
#define DEST_MATH_TRIANGLE2_CALCDETERMINANT_OFFSET UNITYSDK_OFFSET(0xB4FEBA0)
#define DEST_MATH_TRIANGLE2_CALCEDGE_OFFSET UNITYSDK_OFFSET(0xB500EE0)
#define DEST_MATH_TRIANGLE2_CALCORIENTATION_OFFSET UNITYSDK_OFFSET(0xB4FECB0)
#define DEST_MATH_TRIANGLE2_CONTAINSCCW_1_OFFSET UNITYSDK_OFFSET(0xB5003C0)
#define DEST_MATH_TRIANGLE2_CONTAINSCCW_OFFSET UNITYSDK_OFFSET(0xB4FFD00)
#define DEST_MATH_TRIANGLE2_CONTAINSCW_1_OFFSET UNITYSDK_OFFSET(0xB501340)
#define DEST_MATH_TRIANGLE2_CONTAINSCW_OFFSET UNITYSDK_OFFSET(0xB4FFFB0)
#define DEST_MATH_TRIANGLE2_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xB5010B0)
#define DEST_MATH_TRIANGLE2_CONTAINS_OFFSET UNITYSDK_OFFSET(0xB4FF6C0)
#define DEST_MATH_TRIANGLE2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xB4FEE90)
#define DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_1_OFFSET UNITYSDK_OFFSET(0xB500AA0)
#define DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_2_OFFSET UNITYSDK_OFFSET(0xB5013F0)
#define DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_OFFSET UNITYSDK_OFFSET(0xB4FF530)
#define DEST_MATH_TRIANGLE2_GET_ITEM_OFFSET UNITYSDK_OFFSET(0xB500470)
#define DEST_MATH_TRIANGLE2_PROJECT_OFFSET UNITYSDK_OFFSET(0xB501650)
#define DEST_MATH_TRIANGLE2_QUERYSIDECCW_OFFSET UNITYSDK_OFFSET(0xB500880)
#define DEST_MATH_TRIANGLE2_QUERYSIDECW_OFFSET UNITYSDK_OFFSET(0xB4FF270)
#define DEST_MATH_TRIANGLE2_SET_ITEM_OFFSET UNITYSDK_OFFSET(0xB5003A0)
#define DEST_MATH_TRIANGLE2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB500520)
#define DEST_MATH_TRIANGLE2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB501090)
#define DEST_MATH_TRIANGLE2__CTOR_OFFSET UNITYSDK_OFFSET(0xB4FFEB0)
#define DEST_MATH_TRIANGLE2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB4FF4B0)

namespace Dest::Math
{
	inline static constexpr unsigned int Triangle2_TypeDefinitionIndex = 7716;

	struct alignas(4) Triangle2
	{
		::miHoYo::HYG::JsonGraph::MVector2 V0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 V1; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 V2; // 0x20

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2__CTOR_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2& B252C70A3367EFB3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2__CTOR_1_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::System::Void CalcBarycentricCoords(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF, ::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2& B252C70A3367EFB3, ::miHoYo::HYG::JsonGraph::MVector3& F06BC5532024076B)
		{
			return ((::System::Void(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_OFFSET))(F9EF1CDB5AE4F0DF, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F06BC5532024076B);
		}

		::System::Single CalcDeterminant()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCDETERMINANT_OFFSET))(this);
		}

		::Dest::Math::Orientations CalcOrientation(::System::Single F5993F8221F57402)
		{
			return ((::Dest::Math::Orientations(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCORIENTATION_OFFSET))(this, F5993F8221F57402);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESDEG_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Int32 QuerySideCW(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_QUERYSIDECW_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector2 EvalBarycentric(::System::Single A5200CDFA31EC338, ::System::Single F462F3258057AC42)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42);
		}

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::System::Single CalcArea(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCAREA_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad(::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2& B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESRAD_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Boolean ContainsCCW(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINSCCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcBarycentricCoords_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg_1(::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2& B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESDEG_1_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Boolean ContainsCW(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINSCW_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesDeg_2()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESDEG_2_OFFSET))(this);
		}

		::System::Void set_Item(::System::Int32 A49D34EC4D431153, ::miHoYo::HYG::JsonGraph::MVector2 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_SET_ITEM_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Boolean ContainsCCW_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINSCCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad_1()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESRAD_1_OFFSET))(this);
		}

		::System::Int32 QuerySideCCW(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_QUERYSIDECCW_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::miHoYo::HYG::JsonGraph::MVector2 EvalBarycentric_1(::miHoYo::HYG::JsonGraph::MVector3& F06BC5532024076B)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_1_OFFSET))(this, F06BC5532024076B);
		}

		::System::Single CalcArea_1()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCAREA_1_OFFSET))(this);
		}

		static ::miHoYo::HYG::JsonGraph::MVector3 CalcAnglesRad_2(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCANGLESRAD_2_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::miHoYo::HYG::JsonGraph::MVector2 CalcEdge(::System::Int32 A502E5138E8E6100)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCEDGE_OFFSET))(this, A502E5138E8E6100);
		}

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		static ::System::Single CalcArea_2(::miHoYo::HYG::JsonGraph::MVector2& B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2& A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2& B252C70A3367EFB3)
		{
			return ((::System::Single(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCAREA_2_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Boolean ContainsCW_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CONTAINSCW_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 EvalBarycentric_2(::miHoYo::HYG::JsonGraph::MVector3 F06BC5532024076B)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_EVALBARYCENTRIC_2_OFFSET))(this, F06BC5532024076B);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcBarycentricCoords_2(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_CALCBARYCENTRICCOORDS_2_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_TRIANGLE2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
