#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_CIRCLE2_CALCAREA_OFFSET UNITYSDK_OFFSET(0x8B794E0)
#define DEST_MATH_CIRCLE2_CALCPERIMETER_OFFSET UNITYSDK_OFFSET(0x8B79D80)
#define DEST_MATH_CIRCLE2_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x8B78E80)
#define DEST_MATH_CIRCLE2_CONTAINS_OFFSET UNITYSDK_OFFSET(0x8B78D40)
#define DEST_MATH_CIRCLE2_CREATECIRCUMSCRIBED_OFFSET UNITYSDK_OFFSET(0x8B799A0)
#define DEST_MATH_CIRCLE2_CREATEFROMPOINTSAAB_1_OFFSET UNITYSDK_OFFSET(0x8B792A0)
#define DEST_MATH_CIRCLE2_CREATEFROMPOINTSAAB_OFFSET UNITYSDK_OFFSET(0x8B78FB0)
#define DEST_MATH_CIRCLE2_CREATEFROMPOINTSAVERAGE_1_OFFSET UNITYSDK_OFFSET(0x8B79610)
#define DEST_MATH_CIRCLE2_CREATEFROMPOINTSAVERAGE_OFFSET UNITYSDK_OFFSET(0x8B78320)
#define DEST_MATH_CIRCLE2_CREATEINSCRIBED_OFFSET UNITYSDK_OFFSET(0x8B7A060)
#define DEST_MATH_CIRCLE2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0x8B789A0)
#define DEST_MATH_CIRCLE2_EVAL_1_OFFSET UNITYSDK_OFFSET(0x8B7A440)
#define DEST_MATH_CIRCLE2_EVAL_OFFSET UNITYSDK_OFFSET(0x8B78190)
#define DEST_MATH_CIRCLE2_INCLUDE_1_OFFSET UNITYSDK_OFFSET(0x8B78B20)
#define DEST_MATH_CIRCLE2_INCLUDE_OFFSET UNITYSDK_OFFSET(0x8B78A60)
#define DEST_MATH_CIRCLE2_PROJECT_OFFSET UNITYSDK_OFFSET(0x8B79F90)
#define DEST_MATH_CIRCLE2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8B79E30)
#define DEST_MATH_CIRCLE2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8B78D30)
#define DEST_MATH_CIRCLE2__CTOR_OFFSET UNITYSDK_OFFSET(0x8B78A50)
#define DEST_MATH_CIRCLE2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8B79590)

namespace Dest::Math
{
	inline static constexpr unsigned int Circle2_TypeDefinitionIndex = 20617;

	struct alignas(4) Circle2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Center; // 0x10
		::System::Single Radius; // 0x18

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2__CTOR_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Eval(::System::Single E3528DD04464D710, ::System::Single AD4685B9D31C01D3)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_EVAL_OFFSET))(this, E3528DD04464D710, AD4685B9D31C01D3);
		}

		/*
		static ::Dest::Math::Circle2 CreateFromPointsAverage(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Circle2(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATEFROMPOINTSAVERAGE_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::System::Void Include(::Dest::Math::Circle2 E2140AEC147B7304)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Circle2))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_INCLUDE_OFFSET))(this, E2140AEC147B7304);
		}
		*/

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::Dest::Math::Circle2 CreateFromPointsAAB(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Circle2(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATEFROMPOINTSAAB_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		/*
		static ::Dest::Math::Circle2 CreateFromPointsAAB_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Circle2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATEFROMPOINTSAAB_1_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CALCAREA_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Dest::Math::Circle2 CreateFromPointsAverage_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Circle2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATEFROMPOINTSAVERAGE_1_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		/*
		static ::System::Boolean CreateCircumscribed(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3, ::Dest::Math::Circle2& E2140AEC147B7304)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::Dest::Math::Circle2&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATECIRCUMSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, E2140AEC147B7304);
		}
		*/

		::System::Single CalcPerimeter()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CALCPERIMETER_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::System::Boolean CreateInscribed(::miHoYo::HYG::JsonGraph::MVector2 B93BC5566A9DBD66, ::miHoYo::HYG::JsonGraph::MVector2 A718FDDE4D3BD62B, ::miHoYo::HYG::JsonGraph::MVector2 B252C70A3367EFB3, ::Dest::Math::Circle2& E2140AEC147B7304)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::Dest::Math::Circle2&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_CREATEINSCRIBED_OFFSET))(B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, E2140AEC147B7304);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector2 Eval_1(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_EVAL_1_OFFSET))(this, E3528DD04464D710);
		}

		/*
		::System::Void Include_1(::Dest::Math::Circle2& E2140AEC147B7304)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Circle2&))((::PBYTE)hIl2Cpp + DEST_MATH_CIRCLE2_INCLUDE_1_OFFSET))(this, E2140AEC147B7304);
		}
		*/
	};
}
