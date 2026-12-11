#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/A179334205462B24.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_AAB2_CALCAREA_OFFSET UNITYSDK_OFFSET(0xBB5A4A0)
#define DEST_MATH_AAB2_CALCCENTEREXTENTS_OFFSET UNITYSDK_OFFSET(0xBB5A640)
#define DEST_MATH_AAB2_CALCVERTICES_1_OFFSET UNITYSDK_OFFSET(0xBB5A550)
#define DEST_MATH_AAB2_CALCVERTICES_2_OFFSET UNITYSDK_OFFSET(0xBB5AAD0)
#define DEST_MATH_AAB2_CALCVERTICES_OFFSET UNITYSDK_OFFSET(0xBB599B0)
#define DEST_MATH_AAB2_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xBB5A760)
#define DEST_MATH_AAB2_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBB59AF0)
#define DEST_MATH_AAB2_CREATEFROMPOINTS_1_OFFSET UNITYSDK_OFFSET(0xBB59FE0)
#define DEST_MATH_AAB2_CREATEFROMPOINTS_2_OFFSET UNITYSDK_OFFSET(0xBB5AF20)
#define DEST_MATH_AAB2_CREATEFROMPOINTS_OFFSET UNITYSDK_OFFSET(0xBB59430)
#define DEST_MATH_AAB2_CREATEFROMPOINT_1_OFFSET UNITYSDK_OFFSET(0xBB59710)
#define DEST_MATH_AAB2_CREATEFROMPOINT_OFFSET UNITYSDK_OFFSET(0xBB5A3D0)
#define DEST_MATH_AAB2_CREATEFROMTWOPOINTS_1_OFFSET UNITYSDK_OFFSET(0xBB5AE20)
#define DEST_MATH_AAB2_CREATEFROMTWOPOINTS_OFFSET UNITYSDK_OFFSET(0xBB5AC50)
#define DEST_MATH_AAB2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xBB59BD0)
#define DEST_MATH_AAB2_INCLUDE_1_OFFSET UNITYSDK_OFFSET(0xBB59D50)
#define DEST_MATH_AAB2_INCLUDE_2_OFFSET UNITYSDK_OFFSET(0xBB597C0)
#define DEST_MATH_AAB2_INCLUDE_3_OFFSET UNITYSDK_OFFSET(0xBB5A840)
#define DEST_MATH_AAB2_INCLUDE_OFFSET UNITYSDK_OFFSET(0xBB59320)
#define DEST_MATH_AAB2_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xBB598C0)
#define DEST_MATH_AAB2_PROJECT_OFFSET UNITYSDK_OFFSET(0xBB59C80)
#define DEST_MATH_AAB2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB5B410)
#define DEST_MATH_AAB2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBB5A480)
#define DEST_MATH_AAB2__CTOR_2_OFFSET UNITYSDK_OFFSET(0xBB5A750)
#define DEST_MATH_AAB2__CTOR_OFFSET UNITYSDK_OFFSET(0xBB59420)
#define DEST_MATH_AAB2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBB592B0)

namespace Dest::Math
{
	inline static constexpr unsigned int AAB2_TypeDefinitionIndex = 10040;

	struct alignas(4) AAB2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Min; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Max; // 0x18

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector2& B04B9FAB8C0083C9, ::miHoYo::HYG::JsonGraph::MVector2& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void _ctor_1(::System::Single F12F380D09E9B0B8, ::System::Single B02F19597312A4BA, ::System::Single E1715A12063327E5, ::System::Single FC3A040DCB000D8E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2__CTOR_1_OFFSET))(this, F12F380D09E9B0B8, B02F19597312A4BA, E1715A12063327E5, FC3A040DCB000D8E);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector2 B04B9FAB8C0083C9, ::miHoYo::HYG::JsonGraph::MVector2 BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2__CTOR_2_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Include(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_INCLUDE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::Dest::Math::AAB2 CreateFromPoints(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB2(*)(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMPOINTS_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		/*
		static ::Dest::Math::AAB2 op_Implicit(::A179334205462B24 E195662459BB85EA)
		{
			return ((::Dest::Math::AAB2(*)(::A179334205462B24))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
		*/

		::System::Void CalcVertices(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CALCVERTICES_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::System::Void Include_1(::Dest::Math::AAB2 BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_INCLUDE_1_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		/*
		static ::Dest::Math::AAB2 CreateFromPoints_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMPOINTS_1_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CALCAREA_OFFSET))(this);
		}

		::System::Void CalcVertices_1(::miHoYo::HYG::JsonGraph::MVector2& AE24945E25CCB51F, ::miHoYo::HYG::JsonGraph::MVector2& EF9EDB429D84612C, ::miHoYo::HYG::JsonGraph::MVector2& E6C05A941AC99167, ::miHoYo::HYG::JsonGraph::MVector2& F7DA46A53D881DF0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CALCVERTICES_1_OFFSET))(this, AE24945E25CCB51F, EF9EDB429D84612C, E6C05A941AC99167, F7DA46A53D881DF0);
		}

		::System::Void CalcCenterExtents(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2& F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CALCCENTEREXTENTS_OFFSET))(this, FDA3051A4860F5DD, F84850169F2E4D0B);
		}

		::System::Void Include_2(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_INCLUDE_2_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		::System::Void Include_3(::Dest::Math::AAB2& BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_INCLUDE_3_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		/*
		static ::Dest::Math::AAB2 CreateFromPoint(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::Dest::Math::AAB2(*)(::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMPOINT_OFFSET))(F9EF1CDB5AE4F0DF);
		}
		*/

		/*
		static ::Dest::Math::AAB2 CreateFromPoint_1(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::Dest::Math::AAB2(*)(::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMPOINT_1_OFFSET))(F9EF1CDB5AE4F0DF);
		}
		*/

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* CalcVertices_2()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CALCVERTICES_2_OFFSET))(this);
		}

		/*
		static ::Dest::Math::AAB2 CreateFromTwoPoints(::miHoYo::HYG::JsonGraph::MVector2 FF385C07574836AD, ::miHoYo::HYG::JsonGraph::MVector2 BD9A056EB1558CB0)
		{
			return ((::Dest::Math::AAB2(*)(::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMTWOPOINTS_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0);
		}
		*/

		/*
		static ::Dest::Math::AAB2 CreateFromTwoPoints_1(::miHoYo::HYG::JsonGraph::MVector2& FF385C07574836AD, ::miHoYo::HYG::JsonGraph::MVector2& BD9A056EB1558CB0)
		{
			return ((::Dest::Math::AAB2(*)(::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMTWOPOINTS_1_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0);
		}
		*/

		/*
		static ::Dest::Math::AAB2 CreateFromPoints_2(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB2(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_CREATEFROMPOINTS_2_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB2_TOSTRING_OFFSET))(this);
		}
	};
}
