#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace System { class String; }

#define DEST_MATH_RAY2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xC4BCEE0)
#define DEST_MATH_RAY2_EVAL_OFFSET UNITYSDK_OFFSET(0xC4BCF90)
#define DEST_MATH_RAY2_PROJECT_OFFSET UNITYSDK_OFFSET(0xC4BD130)
#define DEST_MATH_RAY2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4BCD90)
#define DEST_MATH_RAY2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xC4BD120)
#define DEST_MATH_RAY2__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BCED0)
#define DEST_MATH_RAY2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xC4BD0B0)

namespace Dest::Math
{
	inline static constexpr unsigned int Ray2_TypeDefinitionIndex = 13120;

	struct alignas(4) Ray2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Direction; // 0x18

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2& EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2_TOSTRING_OFFSET))(this);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Eval(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_RAY2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
