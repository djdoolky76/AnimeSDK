#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_CIRCLE3_CALCAREA_OFFSET UNITYSDK_OFFSET(0xCBA85E0)
#define DEST_MATH_CIRCLE3_CALCPERIMETER_OFFSET UNITYSDK_OFFSET(0xCBA8460)
#define DEST_MATH_CIRCLE3_CREATECIRCUMSCRIBED_OFFSET UNITYSDK_OFFSET(0xCBA74B0)
#define DEST_MATH_CIRCLE3_CREATEINSCRIBED_OFFSET UNITYSDK_OFFSET(0xCBA7E40)
#define DEST_MATH_CIRCLE3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xCBA8510)
#define DEST_MATH_CIRCLE3_EVAL_1_OFFSET UNITYSDK_OFFSET(0xCBA7BA0)
#define DEST_MATH_CIRCLE3_EVAL_OFFSET UNITYSDK_OFFSET(0xCBA6DA0)
#define DEST_MATH_CIRCLE3_PROJECT_OFFSET UNITYSDK_OFFSET(0xCBA7A80)
#define DEST_MATH_CIRCLE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCBA7130)
#define DEST_MATH_CIRCLE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xCBA7090)
#define DEST_MATH_CIRCLE3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xCBA8690)
#define DEST_MATH_CIRCLE3__CTOR_3_OFFSET UNITYSDK_OFFSET(0xCBA8730)
#define DEST_MATH_CIRCLE3__CTOR_OFFSET UNITYSDK_OFFSET(0xCBA6FA0)
#define DEST_MATH_CIRCLE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xCBA7DB0)

namespace Dest::Math
{
	inline static constexpr unsigned int Circle3_TypeDefinitionIndex = 15539;

	struct alignas(4) Circle3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Axis0; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Axis1; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Normal; // 0x34
		::System::Single Radius; // 0x40

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3 BA5B9DEAA9A1D89E, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3__CTOR_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, AD4685B9D31C01D3);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 F759DBE7323C3CDF, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, F759DBE7323C3CDF, AD4685B9D31C01D3);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& F759DBE7323C3CDF, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3__CTOR_2_OFFSET))(this, FDA3051A4860F5DD, F759DBE7323C3CDF, AD4685B9D31C01D3);
		}

		::System::Void _ctor_3(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3& BA5B9DEAA9A1D89E, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3__CTOR_3_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, AD4685B9D31C01D3);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean CreateCircumscribed(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3, ::Dest::Math::Circle3& E2140AEC147B7304)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::Dest::Math::Circle3&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_CREATECIRCUMSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, E2140AEC147B7304);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF, ::System::Boolean AAE236C4DCB4929C)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF, AAE236C4DCB4929C);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval_1(::System::Single E3528DD04464D710, ::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_EVAL_1_OFFSET))(this, E3528DD04464D710, AD4685B9D31C01D3);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean CreateInscribed(::miHoYo::HYG::JsonGraph::MVector3 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector3 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector3 B252C70A3367EFB3, ::Dest::Math::Circle3& E2140AEC147B7304)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::Dest::Math::Circle3&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_CREATEINSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, E2140AEC147B7304);
		}
		*/

		::System::Single CalcPerimeter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_CALCPERIMETER_OFFSET))(this);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF, ::System::Boolean AAE236C4DCB4929C)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF, AAE236C4DCB4929C);
		}

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE3_CALCAREA_OFFSET))(this);
		}
	};
}
