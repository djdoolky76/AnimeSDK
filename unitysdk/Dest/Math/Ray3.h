#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_RAY3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xCAA11C0)
#define DEST_MATH_RAY3_EVAL_OFFSET UNITYSDK_OFFSET(0xCAA1280)
#define DEST_MATH_RAY3_PROJECT_OFFSET UNITYSDK_OFFSET(0xCAA13D0)
#define DEST_MATH_RAY3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAA1060)
#define DEST_MATH_RAY3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCAA14F0)
#define DEST_MATH_RAY3__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA14D0)
#define DEST_MATH_RAY3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCAA1510)

namespace Dest::Math
{
	inline static constexpr unsigned int Ray3_TypeDefinitionIndex = 1610;

	struct alignas(4) Ray3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Direction; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3_TOSTRING_OFFSET))(this);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_RAY3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
