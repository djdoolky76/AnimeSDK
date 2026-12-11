#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"
#include "unitysdk/Dest/Math/AAB3.h"
#include "unitysdk/Dest/Math/Box3.h"
#include "unitysdk/Dest/Math/Line3.h"
#include "unitysdk/Dest/Math/Sphere3.h"

namespace System { class String; }

#define DEST_MATH_PLANE3_ANGLEBETWEENPLANEANDLINE_1_OFFSET UNITYSDK_OFFSET(0xAD278E0)
#define DEST_MATH_PLANE3_ANGLEBETWEENPLANEANDLINE_OFFSET UNITYSDK_OFFSET(0xAD27640)
#define DEST_MATH_PLANE3_ANGLEBETWEENPLANENORMALANDLINE_1_OFFSET UNITYSDK_OFFSET(0xAD28090)
#define DEST_MATH_PLANE3_ANGLEBETWEENPLANENORMALANDLINE_OFFSET UNITYSDK_OFFSET(0xAD27F00)
#define DEST_MATH_PLANE3_ANGLEBETWEENTWOPLANES_OFFSET UNITYSDK_OFFSET(0xAD28780)
#define DEST_MATH_PLANE3_CALCORIGIN_OFFSET UNITYSDK_OFFSET(0xAD273D0)
#define DEST_MATH_PLANE3_CREATEORTHONORMALBASIS_OFFSET UNITYSDK_OFFSET(0xAD282B0)
#define DEST_MATH_PLANE3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xAD27A80)
#define DEST_MATH_PLANE3_PROJECTVECTOR_OFFSET UNITYSDK_OFFSET(0xAD285C0)
#define DEST_MATH_PLANE3_PROJECT_OFFSET UNITYSDK_OFFSET(0xAD284C0)
#define DEST_MATH_PLANE3_QUERYSIDENEGATIVE_1_OFFSET UNITYSDK_OFFSET(0xAD26A30)
#define DEST_MATH_PLANE3_QUERYSIDENEGATIVE_2_OFFSET UNITYSDK_OFFSET(0xAD27C00)
#define DEST_MATH_PLANE3_QUERYSIDENEGATIVE_3_OFFSET UNITYSDK_OFFSET(0xAD28900)
#define DEST_MATH_PLANE3_QUERYSIDENEGATIVE_OFFSET UNITYSDK_OFFSET(0xAD26750)
#define DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_1_OFFSET UNITYSDK_OFFSET(0xAD264E0)
#define DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_2_OFFSET UNITYSDK_OFFSET(0xAD26BA0)
#define DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_3_OFFSET UNITYSDK_OFFSET(0xAD274F0)
#define DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_OFFSET UNITYSDK_OFFSET(0xAD26310)
#define DEST_MATH_PLANE3_QUERYSIDE_1_OFFSET UNITYSDK_OFFSET(0xAD25EE0)
#define DEST_MATH_PLANE3_QUERYSIDE_2_OFFSET UNITYSDK_OFFSET(0xAD270E0)
#define DEST_MATH_PLANE3_QUERYSIDE_3_OFFSET UNITYSDK_OFFSET(0xAD28A50)
#define DEST_MATH_PLANE3_QUERYSIDE_OFFSET UNITYSDK_OFFSET(0xAD25D60)
#define DEST_MATH_PLANE3_SIGNEDDISTANCETO_1_OFFSET UNITYSDK_OFFSET(0xAD26E80)
#define DEST_MATH_PLANE3_SIGNEDDISTANCETO_OFFSET UNITYSDK_OFFSET(0xAD26630)
#define DEST_MATH_PLANE3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAD261A0)
#define DEST_MATH_PLANE3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xAD26B80)
#define DEST_MATH_PLANE3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xAD26FB0)
#define DEST_MATH_PLANE3__CTOR_3_OFFSET UNITYSDK_OFFSET(0xAD27850)
#define DEST_MATH_PLANE3__CTOR_4_OFFSET UNITYSDK_OFFSET(0xAD27DD0)
#define DEST_MATH_PLANE3__CTOR_5_OFFSET UNITYSDK_OFFSET(0xAD28220)
#define DEST_MATH_PLANE3__CTOR_OFFSET UNITYSDK_OFFSET(0xAD25EC0)
#define DEST_MATH_PLANE3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xAD277E0)

namespace Dest::Math
{
	inline static constexpr unsigned int Plane3_TypeDefinitionIndex = 4987;

	struct alignas(4) Plane3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Normal; // 0x10
		::System::Single Constant; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3& F759DBE7323C3CDF, ::System::Single E6ADB0B24284B482)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_OFFSET))(this, F759DBE7323C3CDF, E6ADB0B24284B482);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3 F759DBE7323C3CDF, ::System::Single E6ADB0B24284B482)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_1_OFFSET))(this, F759DBE7323C3CDF, E6ADB0B24284B482);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector3& E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3& F21A17B177942AF7, ::miHoYo::HYG::JsonGraph::MVector3& E61E9154D7DC1815)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_2_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815);
		}

		::System::Void _ctor_3(::miHoYo::HYG::JsonGraph::MVector3& F759DBE7323C3CDF, ::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_3_OFFSET))(this, F759DBE7323C3CDF, F9EF1CDB5AE4F0DF);
		}

		::System::Void _ctor_4(::miHoYo::HYG::JsonGraph::MVector3 E9FAFB340516CF72, ::miHoYo::HYG::JsonGraph::MVector3 F21A17B177942AF7, ::miHoYo::HYG::JsonGraph::MVector3 E61E9154D7DC1815)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_4_OFFSET))(this, E9FAFB340516CF72, F21A17B177942AF7, E61E9154D7DC1815);
		}

		::System::Void _ctor_5(::miHoYo::HYG::JsonGraph::MVector3 F759DBE7323C3CDF, ::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3__CTOR_5_OFFSET))(this, F759DBE7323C3CDF, F9EF1CDB5AE4F0DF);
		}

		::System::Int32 QuerySide(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDE_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Int32 QuerySide_1(::Dest::Math::AAB3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::AAB3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDE_1_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_TOSTRING_OFFSET))(this);
		}

		::System::Boolean QuerySidePositive(::Dest::Math::AAB3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::AAB3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Boolean QuerySidePositive_1(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_1_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Single SignedDistanceTo(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_SIGNEDDISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean QuerySideNegative(::Dest::Math::Box3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Box3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDENEGATIVE_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Boolean QuerySideNegative_1(::Dest::Math::Sphere3& F72389AAEE1EE831, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Sphere3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDENEGATIVE_1_OFFSET))(this, F72389AAEE1EE831, BBF52050894F2E54);
		}

		::System::Boolean QuerySidePositive_2(::Dest::Math::Box3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Box3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_2_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Single SignedDistanceTo_1(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_SIGNEDDISTANCETO_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Int32 QuerySide_2(::Dest::Math::Box3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::Box3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDE_2_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::miHoYo::HYG::JsonGraph::MVector3 CalcOrigin()
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_CALCORIGIN_OFFSET))(this);
		}

		::System::Boolean QuerySidePositive_3(::Dest::Math::Sphere3& F72389AAEE1EE831, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::Sphere3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDEPOSITIVE_3_OFFSET))(this, F72389AAEE1EE831, BBF52050894F2E54);
		}

		::System::Single AngleBetweenPlaneAndLine(::Dest::Math::Line3 FE365B8C6E97B6BF)
		{
			return ((::System::Single(*)(::PVOID, ::Dest::Math::Line3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_ANGLEBETWEENPLANEANDLINE_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Single AngleBetweenPlaneAndLine_1(::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_ANGLEBETWEENPLANEANDLINE_1_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean QuerySideNegative_2(::Dest::Math::AAB3& BAED22E4ACFD742A, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::Dest::Math::AAB3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDENEGATIVE_2_OFFSET))(this, BAED22E4ACFD742A, BBF52050894F2E54);
		}

		::System::Single AngleBetweenPlaneNormalAndLine(::Dest::Math::Line3 FE365B8C6E97B6BF)
		{
			return ((::System::Single(*)(::PVOID, ::Dest::Math::Line3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_ANGLEBETWEENPLANENORMALANDLINE_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::Single AngleBetweenPlaneNormalAndLine_1(::miHoYo::HYG::JsonGraph::MVector3 EB43923D60F530A4)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_ANGLEBETWEENPLANENORMALANDLINE_1_OFFSET))(this, EB43923D60F530A4);
		}

		::System::Void CreateOrthonormalBasis(::miHoYo::HYG::JsonGraph::MVector3& B5A0EA7A5F9F4908, ::miHoYo::HYG::JsonGraph::MVector3& EA22924C70403BEB, ::miHoYo::HYG::JsonGraph::MVector3& FE6160C56CD6FF71)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_CREATEORTHONORMALBASIS_OFFSET))(this, B5A0EA7A5F9F4908, EA22924C70403BEB, FE6160C56CD6FF71);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 ProjectVector(::miHoYo::HYG::JsonGraph::MVector3 E4FABDE113F0F712)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_PROJECTVECTOR_OFFSET))(this, E4FABDE113F0F712);
		}

		/*
		::System::Single AngleBetweenTwoPlanes(::Dest::Math::Plane3 EDB6B7DE8483A555)
		{
			return ((::System::Single(*)(::PVOID, ::Dest::Math::Plane3))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_ANGLEBETWEENTWOPLANES_OFFSET))(this, EDB6B7DE8483A555);
		}
		*/

		::System::Boolean QuerySideNegative_3(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDENEGATIVE_3_OFFSET))(this, F9EF1CDB5AE4F0DF, BBF52050894F2E54);
		}

		::System::Int32 QuerySide_3(::Dest::Math::Sphere3& F72389AAEE1EE831, ::System::Single BBF52050894F2E54)
		{
			return ((::System::Int32(*)(::PVOID, ::Dest::Math::Sphere3&, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_PLANE3_QUERYSIDE_3_OFFSET))(this, F72389AAEE1EE831, BBF52050894F2E54);
		}
	};
}
