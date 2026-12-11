#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace System { class String; }

#define DEST_MATH_SEGMENT2_CALCCENTERDIRECTIONEXTENT_OFFSET UNITYSDK_OFFSET(0xA07B090)
#define DEST_MATH_SEGMENT2_CALCENDPOINTS_OFFSET UNITYSDK_OFFSET(0xA07AC10)
#define DEST_MATH_SEGMENT2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xA07B340)
#define DEST_MATH_SEGMENT2_EVAL_OFFSET UNITYSDK_OFFSET(0xA07B890)
#define DEST_MATH_SEGMENT2_PROJECT_OFFSET UNITYSDK_OFFSET(0xA07B4C0)
#define DEST_MATH_SEGMENT2_SETCENTERDIRECTIONEXTENT_OFFSET UNITYSDK_OFFSET(0xA07B7B0)
#define DEST_MATH_SEGMENT2_SETENDPOINTS_OFFSET UNITYSDK_OFFSET(0xA07B590)
#define DEST_MATH_SEGMENT2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA07AD60)
#define DEST_MATH_SEGMENT2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA07B280)
#define DEST_MATH_SEGMENT2__CTOR_2_OFFSET UNITYSDK_OFFSET(0xA07B3F0)
#define DEST_MATH_SEGMENT2__CTOR_3_OFFSET UNITYSDK_OFFSET(0xA07B650)
#define DEST_MATH_SEGMENT2__CTOR_OFFSET UNITYSDK_OFFSET(0xA07AB40)
#define DEST_MATH_SEGMENT2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA07B730)

namespace Dest::Math
{
	inline static constexpr unsigned int Segment2_TypeDefinitionIndex = 2518;

	struct alignas(4) Segment2
	{
		::miHoYo::HYG::JsonGraph::MVector2 P0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 P1; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 Center; // 0x20
		::miHoYo::HYG::JsonGraph::MVector2 Direction; // 0x28
		::System::Single Extent; // 0x30

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2 EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector2 F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2__CTOR_1_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector2& E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector2& F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2__CTOR_2_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::Void _ctor_3(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2& EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2__CTOR_3_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_TOSTRING_OFFSET))(this);
		}

		::System::Void CalcCenterDirectionExtent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_CALCCENTERDIRECTIONEXTENT_OFFSET))(this);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void SetEndpoints(::miHoYo::HYG::JsonGraph::MVector2 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector2 F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_SETENDPOINTS_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void SetCenterDirectionExtent(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2 EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_SETCENTERDIRECTIONEXTENT_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::Void CalcEndPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_CALCENDPOINTS_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Eval(::System::Single F26414C46C419C55)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT2_EVAL_OFFSET))(this, F26414C46C419C55);
		}
	};
}
