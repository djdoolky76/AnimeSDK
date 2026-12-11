#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }

#define DEST_MATH_LINE3_ANGLEBETWEENTWOLINES_OFFSET UNITYSDK_OFFSET(0xABAB4C0)
#define DEST_MATH_LINE3_CREATEFROMTWOPOINTS_1_OFFSET UNITYSDK_OFFSET(0xABAB240)
#define DEST_MATH_LINE3_CREATEFROMTWOPOINTS_OFFSET UNITYSDK_OFFSET(0xABAAEF0)
#define DEST_MATH_LINE3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xABAB400)
#define DEST_MATH_LINE3_EVAL_OFFSET UNITYSDK_OFFSET(0xABAB0F0)
#define DEST_MATH_LINE3_PROJECT_OFFSET UNITYSDK_OFFSET(0xABAB660)
#define DEST_MATH_LINE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xABAB760)
#define DEST_MATH_LINE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xABAB8C0)
#define DEST_MATH_LINE3__CTOR_OFFSET UNITYSDK_OFFSET(0xABAB3E0)
#define DEST_MATH_LINE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xABAB070)

namespace Dest::Math
{
	inline static constexpr unsigned int Line3_TypeDefinitionIndex = 4409;

	struct alignas(4) Line3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Direction; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		/*
		static ::Dest::Math::Line3 CreateFromTwoPoints(::miHoYo::HYG::JsonGraph::MVector3& E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3& F21A17B177942AF7)
		{
			return ((::Dest::Math::Line3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_CREATEFROMTWOPOINTS_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Eval(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		/*
		static ::Dest::Math::Line3 CreateFromTwoPoints_1(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7)
		{
			return ((::Dest::Math::Line3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_CREATEFROMTWOPOINTS_1_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7);
		}
		*/

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::System::Single AngleBetweenTwoLines(::Dest::Math::Line3 EDAE6793EA8397E7, ::System::Boolean F0B03DFAC4E5DCBE)
		{
			return ((::System::Single(*)(::PVOID, ::Dest::Math::Line3, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_ANGLEBETWEENTWOLINES_OFFSET))(this, EDAE6793EA8397E7, F0B03DFAC4E5DCBE);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_LINE3_TOSTRING_OFFSET))(this);
		}
	};
}
