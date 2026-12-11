#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_SEGMENT3_CALCCENTERDIRECTIONEXTENT_OFFSET UNITYSDK_OFFSET(0xBCB9F10)
#define DEST_MATH_SEGMENT3_CALCENDPOINTS_OFFSET UNITYSDK_OFFSET(0xBCB9C10)
#define DEST_MATH_SEGMENT3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xBCBA1C0)
#define DEST_MATH_SEGMENT3_EVAL_OFFSET UNITYSDK_OFFSET(0xBCBA9C0)
#define DEST_MATH_SEGMENT3_PROJECT_OFFSET UNITYSDK_OFFSET(0xBCBAB30)
#define DEST_MATH_SEGMENT3_SETCENTERDIRECTIONEXTENT_OFFSET UNITYSDK_OFFSET(0xBCB9AE0)
#define DEST_MATH_SEGMENT3_SETENDPOINTS_OFFSET UNITYSDK_OFFSET(0xBCBA530)
#define DEST_MATH_SEGMENT3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBCBA640)
#define DEST_MATH_SEGMENT3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBCBA310)
#define DEST_MATH_SEGMENT3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xBCBA420)
#define DEST_MATH_SEGMENT3__CTOR_3_OFFSET UNITYSDK_OFFSET(0xBCBAC30)
#define DEST_MATH_SEGMENT3__CTOR_OFFSET UNITYSDK_OFFSET(0xBCB9DF0)
#define DEST_MATH_SEGMENT3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBCBA280)

namespace Dest::Math
{
	inline static constexpr unsigned int Segment3_TypeDefinitionIndex = 10447;

	struct alignas(4) Segment3
	{
		::miHoYo::HYG::JsonGraph::MVector3 P0; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 P1; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Direction; // 0x34
		::System::Single Extent; // 0x40

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3& E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3& F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3__CTOR_1_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3__CTOR_2_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::Void _ctor_3(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3__CTOR_3_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::Void SetCenterDirectionExtent(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4, ::System::Single ADEC002E27E315FF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_SETCENTERDIRECTIONEXTENT_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4, ADEC002E27E315FF);
		}

		::System::Void CalcCenterDirectionExtent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_CALCCENTERDIRECTIONEXTENT_OFFSET))(this);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void SetEndpoints(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_SETENDPOINTS_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_TOSTRING_OFFSET))(this);
		}

		::System::Void CalcEndPoints()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_CALCENDPOINTS_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval(::System::Single F26414C46C419C55)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_EVAL_OFFSET))(this, F26414C46C419C55);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_SEGMENT3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
