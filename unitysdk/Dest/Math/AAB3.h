#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_AAB3_CALCCENTEREXTENTS_OFFSET UNITYSDK_OFFSET(0x8965160)
#define DEST_MATH_AAB3_CALCVERTICES_1_OFFSET UNITYSDK_OFFSET(0x8964F70)
#define DEST_MATH_AAB3_CALCVERTICES_2_OFFSET UNITYSDK_OFFSET(0x89653A0)
#define DEST_MATH_AAB3_CALCVERTICES_OFFSET UNITYSDK_OFFSET(0x8964CF0)
#define DEST_MATH_AAB3_CALCVOLUME_OFFSET UNITYSDK_OFFSET(0x89655F0)
#define DEST_MATH_AAB3_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0x8966360)
#define DEST_MATH_AAB3_CONTAINS_OFFSET UNITYSDK_OFFSET(0x89652A0)
#define DEST_MATH_AAB3_CREATEFROMPOINTS_1_OFFSET UNITYSDK_OFFSET(0x89646F0)
#define DEST_MATH_AAB3_CREATEFROMPOINTS_2_OFFSET UNITYSDK_OFFSET(0x8966030)
#define DEST_MATH_AAB3_CREATEFROMPOINTS_OFFSET UNITYSDK_OFFSET(0x8963B80)
#define DEST_MATH_AAB3_CREATEFROMPOINT_1_OFFSET UNITYSDK_OFFSET(0x8965A80)
#define DEST_MATH_AAB3_CREATEFROMPOINT_OFFSET UNITYSDK_OFFSET(0x8964160)
#define DEST_MATH_AAB3_CREATEFROMTWOPOINTS_1_OFFSET UNITYSDK_OFFSET(0x89645C0)
#define DEST_MATH_AAB3_CREATEFROMTWOPOINTS_OFFSET UNITYSDK_OFFSET(0x89643C0)
#define DEST_MATH_AAB3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0x89664C0)
#define DEST_MATH_AAB3_INCLUDE_1_OFFSET UNITYSDK_OFFSET(0x8964BD0)
#define DEST_MATH_AAB3_INCLUDE_2_OFFSET UNITYSDK_OFFSET(0x89656B0)
#define DEST_MATH_AAB3_INCLUDE_3_OFFSET UNITYSDK_OFFSET(0x8965BF0)
#define DEST_MATH_AAB3_INCLUDE_OFFSET UNITYSDK_OFFSET(0x8964270)
#define DEST_MATH_AAB3_PROJECT_OFFSET UNITYSDK_OFFSET(0x8965980)
#define DEST_MATH_AAB3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8965ED0)
#define DEST_MATH_AAB3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8966470)
#define DEST_MATH_AAB3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x8966490)
#define DEST_MATH_AAB3__CTOR_OFFSET UNITYSDK_OFFSET(0x89643A0)
#define DEST_MATH_AAB3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8965B70)

namespace Dest::Math
{
	inline static constexpr unsigned int AAB3_TypeDefinitionIndex = 19909;

	struct alignas(4) AAB3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Min; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Max; // 0x1C

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3 B04B9FAB8C0083C9, ::miHoYo::HYG::JsonGraph::MVector3 BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3__CTOR_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector3& B04B9FAB8C0083C9, ::miHoYo::HYG::JsonGraph::MVector3& BE5CF0C79E86B7E6)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3__CTOR_1_OFFSET))(this, B04B9FAB8C0083C9, BE5CF0C79E86B7E6);
		}

		::System::Void _ctor_2(::System::Single F12F380D09E9B0B8, ::System::Single B02F19597312A4BA, ::System::Single E1715A12063327E5, ::System::Single FC3A040DCB000D8E, ::System::Single E000A2ACD318829D, ::System::Single B2F577265A2C5317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3__CTOR_2_OFFSET))(this, F12F380D09E9B0B8, B02F19597312A4BA, E1715A12063327E5, FC3A040DCB000D8E, E000A2ACD318829D, B2F577265A2C5317);
		}

		/*
		static ::Dest::Math::AAB3 CreateFromPoints(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB3(*)(::System::Collections::Generic::IEnumerable_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMPOINTS_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		/*
		static ::Dest::Math::AAB3 CreateFromPoint(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::Dest::Math::AAB3(*)(::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMPOINT_OFFSET))(F9EF1CDB5AE4F0DF);
		}
		*/

		/*
		static ::Dest::Math::AAB3 CreateFromTwoPoints(::miHoYo::HYG::JsonGraph::MVector3 FF385C07574836AD, ::miHoYo::HYG::JsonGraph::MVector3 BD9A056EB1558CB0)
		{
			return ((::Dest::Math::AAB3(*)(::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMTWOPOINTS_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0);
		}
		*/

		/*
		static ::Dest::Math::AAB3 CreateFromPoints_1(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMPOINTS_1_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Void Include(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_INCLUDE_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void Include_1(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_INCLUDE_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* CalcVertices()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CALCVERTICES_OFFSET))(this);
		}

		::System::Void CalcVertices_1(::miHoYo::HYG::JsonGraph::MVector3& AE24945E25CCB51F, ::miHoYo::HYG::JsonGraph::MVector3& EF9EDB429D84612C, ::miHoYo::HYG::JsonGraph::MVector3& E6C05A941AC99167, ::miHoYo::HYG::JsonGraph::MVector3& F7DA46A53D881DF0, ::miHoYo::HYG::JsonGraph::MVector3& B15B7A0C1FD263D9, ::miHoYo::HYG::JsonGraph::MVector3& EE53ADDF06F544D6, ::miHoYo::HYG::JsonGraph::MVector3& B5548BB3CAA44523, ::miHoYo::HYG::JsonGraph::MVector3& A34EDB8C6960F975)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CALCVERTICES_1_OFFSET))(this, AE24945E25CCB51F, EF9EDB429D84612C, E6C05A941AC99167, F7DA46A53D881DF0, B15B7A0C1FD263D9, EE53ADDF06F544D6, B5548BB3CAA44523, A34EDB8C6960F975);
		}

		::System::Void CalcCenterExtents(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CALCCENTEREXTENTS_OFFSET))(this, FDA3051A4860F5DD, F84850169F2E4D0B);
		}

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Void CalcVertices_2(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CALCVERTICES_2_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Single CalcVolume()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CALCVOLUME_OFFSET))(this);
		}

		/*
		::System::Void Include_2(::Dest::Math::AAB3& BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_INCLUDE_2_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		/*
		static ::Dest::Math::AAB3 CreateFromPoint_1(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::Dest::Math::AAB3(*)(::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMPOINT_1_OFFSET))(F9EF1CDB5AE4F0DF);
		}
		*/

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Void Include_3(::Dest::Math::AAB3 BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_INCLUDE_3_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_TOSTRING_OFFSET))(this);
		}

		/*
		static ::Dest::Math::AAB3 CreateFromTwoPoints_1(::miHoYo::HYG::JsonGraph::MVector3& FF385C07574836AD, ::miHoYo::HYG::JsonGraph::MVector3& BD9A056EB1558CB0)
		{
			return ((::Dest::Math::AAB3(*)(::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMTWOPOINTS_1_OFFSET))(FF385C07574836AD, BD9A056EB1558CB0);
		}
		*/

		/*
		static ::Dest::Math::AAB3 CreateFromPoints_2(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::AAB3(*)(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CREATEFROMPOINTS_2_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_AAB3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
