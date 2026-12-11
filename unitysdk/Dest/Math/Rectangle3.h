#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_RECTANGLE3_CALCAREA_OFFSET UNITYSDK_OFFSET(0x871DA50)
#define DEST_MATH_RECTANGLE3_CALCVERTICES_1_OFFSET UNITYSDK_OFFSET(0x871D260)
#define DEST_MATH_RECTANGLE3_CALCVERTICES_2_OFFSET UNITYSDK_OFFSET(0x871D600)
#define DEST_MATH_RECTANGLE3_CALCVERTICES_OFFSET UNITYSDK_OFFSET(0x871CFA0)
#define DEST_MATH_RECTANGLE3_CREATEFROMCCWPOINTS_OFFSET UNITYSDK_OFFSET(0x871C7B0)
#define DEST_MATH_RECTANGLE3_CREATEFROMCWPOINTS_OFFSET UNITYSDK_OFFSET(0x871CBD0)
#define DEST_MATH_RECTANGLE3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0x871D990)
#define DEST_MATH_RECTANGLE3_PROJECT_OFFSET UNITYSDK_OFFSET(0x871C250)
#define DEST_MATH_RECTANGLE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x871C350)
#define DEST_MATH_RECTANGLE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x871CAF0)
#define DEST_MATH_RECTANGLE3__CTOR_OFFSET UNITYSDK_OFFSET(0x871C6D0)
#define DEST_MATH_RECTANGLE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x871CF10)

namespace Dest::Math
{
	inline static constexpr unsigned int Rectangle3_TypeDefinitionIndex = 19138;

	struct alignas(4) Rectangle3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Axis0; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Axis1; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Normal; // 0x34
		::miHoYo::HYG::JsonGraph::MVector2 Extents; // 0x40

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3& BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector2& F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3__CTOR_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, F84850169F2E4D0B);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3 BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector2 F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, F84850169F2E4D0B);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Dest::Math::Rectangle3 CreateFromCCWPoints(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7, ::miHoYo::HYG::JsonGraph::MVector3 E61E9154D7DC1815, ::miHoYo::HYG::JsonGraph::MVector3 F0E177F4603B454D)
		{
			return ((::Dest::Math::Rectangle3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CREATEFROMCCWPOINTS_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}
		*/

		/*
		static ::Dest::Math::Rectangle3 CreateFromCWPoints(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7, ::miHoYo::HYG::JsonGraph::MVector3 E61E9154D7DC1815, ::miHoYo::HYG::JsonGraph::MVector3 F0E177F4603B454D)
		{
			return ((::Dest::Math::Rectangle3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CREATEFROMCWPOINTS_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815, F0E177F4603B454D);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void CalcVertices(::miHoYo::HYG::JsonGraph::MVector3& AE24945E25CCB51F, ::miHoYo::HYG::JsonGraph::MVector3& EF9EDB429D84612C, ::miHoYo::HYG::JsonGraph::MVector3& E6C05A941AC99167, ::miHoYo::HYG::JsonGraph::MVector3& F7DA46A53D881DF0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CALCVERTICES_OFFSET))(this, AE24945E25CCB51F, EF9EDB429D84612C, E6C05A941AC99167, F7DA46A53D881DF0);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* CalcVertices_1()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CALCVERTICES_1_OFFSET))(this);
		}

		::System::Void CalcVertices_2(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CALCVERTICES_2_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RECTANGLE3_CALCAREA_OFFSET))(this);
		}
	};
}
