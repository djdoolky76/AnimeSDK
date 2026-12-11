#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/Dest/Math/AAB2.h"
#include "unitysdk/Dest/Math/Box2.h"
#include "unitysdk/Dest/Math/Circle2.h"

namespace System { class String; }

#define DEST_MATH_LINE2_ANGLEBETWEENTWOLINES_OFFSET UNITYSDK_OFFSET(0xD31C4A0)
#define DEST_MATH_LINE2_CREATEBETWEENANDEQUIDISTANTTOPOINTS_OFFSET UNITYSDK_OFFSET(0xD31B900)
#define DEST_MATH_LINE2_CREATEFROMTWOPOINTS_1_OFFSET UNITYSDK_OFFSET(0xD31C250)
#define DEST_MATH_LINE2_CREATEFROMTWOPOINTS_OFFSET UNITYSDK_OFFSET(0xD319F90)
#define DEST_MATH_LINE2_CREATEPARALLELTOGIVENLINEATGIVENDISTANCE_OFFSET UNITYSDK_OFFSET(0xD31A910)
#define DEST_MATH_LINE2_CREATEPERPTOLINETRHOUGHPOINT_OFFSET UNITYSDK_OFFSET(0xD31A360)
#define DEST_MATH_LINE2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xD31D320)
#define DEST_MATH_LINE2_EVAL_OFFSET UNITYSDK_OFFSET(0xD31B0D0)
#define DEST_MATH_LINE2_PROJECT_OFFSET UNITYSDK_OFFSET(0xD31A700)
#define DEST_MATH_LINE2_QUERYSIDENEGATIVE_1_OFFSET UNITYSDK_OFFSET(0xD31BD30)
#define DEST_MATH_LINE2_QUERYSIDENEGATIVE_2_OFFSET UNITYSDK_OFFSET(0xD31BF60)
#define DEST_MATH_LINE2_QUERYSIDENEGATIVE_3_OFFSET UNITYSDK_OFFSET(0xD31C860)
#define DEST_MATH_LINE2_QUERYSIDENEGATIVE_OFFSET UNITYSDK_OFFSET(0xD31B470)
#define DEST_MATH_LINE2_QUERYSIDEPOSITIVE_1_OFFSET UNITYSDK_OFFSET(0xD31ADE0)
#define DEST_MATH_LINE2_QUERYSIDEPOSITIVE_2_OFFSET UNITYSDK_OFFSET(0xD31D0F0)
#define DEST_MATH_LINE2_QUERYSIDEPOSITIVE_3_OFFSET UNITYSDK_OFFSET(0xD31D3D0)
#define DEST_MATH_LINE2_QUERYSIDEPOSITIVE_OFFSET UNITYSDK_OFFSET(0xD31A480)
#define DEST_MATH_LINE2_QUERYSIDE_1_OFFSET UNITYSDK_OFFSET(0xD31C620)
#define DEST_MATH_LINE2_QUERYSIDE_2_OFFSET UNITYSDK_OFFSET(0xD31CAA0)
#define DEST_MATH_LINE2_QUERYSIDE_3_OFFSET UNITYSDK_OFFSET(0xD31CCF0)
#define DEST_MATH_LINE2_QUERYSIDE_OFFSET UNITYSDK_OFFSET(0xD31BA30)
#define DEST_MATH_LINE2_SIGNEDDISTANCETO_OFFSET UNITYSDK_OFFSET(0xD31B6F0)
#define DEST_MATH_LINE2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD31A7D0)
#define DEST_MATH_LINE2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD31D0E0)
#define DEST_MATH_LINE2__CTOR_OFFSET UNITYSDK_OFFSET(0xD31A350)
#define DEST_MATH_LINE2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD31D610)

namespace Dest::Math
{
	inline static constexpr unsigned int Line2_TypeDefinitionIndex = 18070;

	struct alignas(4) Line2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Direction; // 0x18

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2& EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2__CTOR_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, EB43923D60F530A4);
		}

		/*
		static ::Dest::Math::Line2 CreateFromTwoPoints(::miHoYo::HYG::JsonGraph::MVector2 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector2 F21A17B177942AF7)
		{
			return ((::Dest::Math::Line2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_CREATEFROMTWOPOINTS_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7);
		}
		*/

		/*
		static ::Dest::Math::Line2 CreatePerpToLineTrhoughPoint(::Dest::Math::Line2 FE365B8C6E97B6BF, ::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::Dest::Math::Line2(*)(::Dest::Math::Line2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_CREATEPERPTOLINETRHOUGHPOINT_OFFSET))(FE365B8C6E97B6BF, F9EF1CDB5AE4F0DF);
		}
		*/

		::System::Boolean QuerySidePositive(::Dest::Math::AAB2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::AAB2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDEPOSITIVE_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Dest::Math::Line2 CreateParallelToGivenLineAtGivenDistance(::Dest::Math::Line2 FE365B8C6E97B6BF, ::System::Single A304563C19C0F5A9)
		{
			return ((::Dest::Math::Line2(*)(::Dest::Math::Line2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_CREATEPARALLELTOGIVENLINEATGIVENDISTANCE_OFFSET))(FE365B8C6E97B6BF, A304563C19C0F5A9);
		}
		*/

		::System::Boolean QuerySidePositive_1(::Dest::Math::Box2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Box2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDEPOSITIVE_1_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Eval(::System::Single E3528DD04464D710)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_EVAL_OFFSET))(this, E3528DD04464D710);
		}

		::System::Boolean QuerySideNegative(::Dest::Math::AAB2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::AAB2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDENEGATIVE_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Single SignedDistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_SIGNEDDISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::Dest::Math::Line2 CreateBetweenAndEquidistantToPoints(::miHoYo::HYG::JsonGraph::MVector2 FF385C07574836AD, ::miHoYo::HYG::JsonGraph::MVector2 BD9A056EB1558CB0)
		{
			return ((::Dest::Math::Line2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_CREATEBETWEENANDEQUIDISTANTTOPOINTS_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0);
		}
		*/

		::System::Int32 QuerySide(::Dest::Math::Box2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::Box2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDE_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Boolean QuerySideNegative_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDENEGATIVE_1_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Boolean QuerySideNegative_2(::Dest::Math::Box2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Box2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDENEGATIVE_2_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		/*
		static ::Dest::Math::Line2 CreateFromTwoPoints_1(::miHoYo::HYG::JsonGraph::MVector2& E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector2& F21A17B177942AF7)
		{
			return ((::Dest::Math::Line2(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_CREATEFROMTWOPOINTS_1_OFFSET))(E9FAFB340516CF72, F21A17B177942AF7);
		}
		*/

		/*
		::System::Single AngleBetweenTwoLines(::Dest::Math::Line2 EDAE6793EA8397E7, ::System::Boolean F0B03DFAC4E5DCBE)
		{
			return ((::System::Single(*)(::PVOID, ::Dest::Math::Line2, ::System::Boolean))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_ANGLEBETWEENTWOLINES_OFFSET))(this, EDAE6793EA8397E7, F0B03DFAC4E5DCBE);
		}
		*/

		::System::Int32 QuerySide_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDE_1_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Boolean QuerySideNegative_3(::Dest::Math::Circle2& E2140AEC147B7304, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Circle2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDENEGATIVE_3_OFFSET))(this, E2140AEC147B7304, BBF52050894F2E54);
		}

		::System::Int32 QuerySide_2(::Dest::Math::Circle2& E2140AEC147B7304, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::Circle2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDE_2_OFFSET))(this, E2140AEC147B7304, BBF52050894F2E54);
		}

		::System::Int32 QuerySide_3(::Dest::Math::AAB2& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::AAB2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDE_3_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Boolean QuerySidePositive_2(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDEPOSITIVE_2_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean QuerySidePositive_3(::Dest::Math::Circle2& E2140AEC147B7304, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Circle2&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2_QUERYSIDEPOSITIVE_3_OFFSET))(this, E2140AEC147B7304, BBF52050894F2E54);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_LINE2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
