#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"
#include "unitysdk/Dest/Math/AAB3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_BOX3_CALCVERTICES_1_OFFSET UNITYSDK_OFFSET(0xBAEC830)
#define DEST_MATH_BOX3_CALCVERTICES_2_OFFSET UNITYSDK_OFFSET(0xBAECFF0)
#define DEST_MATH_BOX3_CALCVERTICES_OFFSET UNITYSDK_OFFSET(0xBAEC0C0)
#define DEST_MATH_BOX3_CALCVOLUME_OFFSET UNITYSDK_OFFSET(0xBAEBF50)
#define DEST_MATH_BOX3_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xBAEC000)
#define DEST_MATH_BOX3_CONTAINS_OFFSET UNITYSDK_OFFSET(0xBAEB8D0)
#define DEST_MATH_BOX3_CREATEFROMPOINTS_OFFSET UNITYSDK_OFFSET(0xBAED510)
#define DEST_MATH_BOX3_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xBAEB710)
#define DEST_MATH_BOX3_GETAXIS_OFFSET UNITYSDK_OFFSET(0xBAEE020)
#define DEST_MATH_BOX3_PROJECT_OFFSET UNITYSDK_OFFSET(0xBAEB7D0)
#define DEST_MATH_BOX3_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBAEBBE0)
#define DEST_MATH_BOX3__CTOR_1_OFFSET UNITYSDK_OFFSET(0xBAEE160)
#define DEST_MATH_BOX3__CTOR_2_OFFSET UNITYSDK_OFFSET(0xBAEE1F0)
#define DEST_MATH_BOX3__CTOR_3_OFFSET UNITYSDK_OFFSET(0xBAEE280)
#define DEST_MATH_BOX3__CTOR_OFFSET UNITYSDK_OFFSET(0xBAECF90)
#define DEST_MATH_BOX3___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xBAEBB50)

namespace Dest::Math
{
	inline static constexpr unsigned int Box3_TypeDefinitionIndex = 9879;

	struct alignas(4) Box3
	{
		::miHoYo::HYG::JsonGraph::MVector3 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector3 Axis0; // 0x1C
		::miHoYo::HYG::JsonGraph::MVector3 Axis1; // 0x28
		::miHoYo::HYG::JsonGraph::MVector3 Axis2; // 0x34
		::miHoYo::HYG::JsonGraph::MVector3 Extents; // 0x40

		::System::Void _ctor(::miHoYo::HYG::JsonGraph::MVector3 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3 A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3 BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector3 B134C23994668BE6, ::miHoYo::HYG::JsonGraph::MVector3 F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3__CTOR_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, B134C23994668BE6, F84850169F2E4D0B);
		}

		::System::Void _ctor_1(::Dest::Math::AAB3& BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB3&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3__CTOR_1_OFFSET))(this, BAED22E4ACFD742A);
		}

		::System::Void _ctor_2(::Dest::Math::AAB3 BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB3))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3__CTOR_2_OFFSET))(this, BAED22E4ACFD742A);
		}

		::System::Void _ctor_3(::miHoYo::HYG::JsonGraph::MVector3& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector3& A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector3& BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector3& B134C23994668BE6, ::miHoYo::HYG::JsonGraph::MVector3& F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3__CTOR_3_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, B134C23994668BE6, F84850169F2E4D0B);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::miHoYo::HYG::JsonGraph::MVector3 Project(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector3& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_TOSTRING_OFFSET))(this);
		}

		::System::Single CalcVolume()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CALCVOLUME_OFFSET))(this);
		}

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* CalcVertices()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CALCVERTICES_OFFSET))(this);
		}

		::System::Void CalcVertices_1(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CALCVERTICES_1_OFFSET))(this, E59ACB20668AB767);
		}

		::System::Void CalcVertices_2(::miHoYo::HYG::JsonGraph::MVector3& AE24945E25CCB51F, ::miHoYo::HYG::JsonGraph::MVector3& EF9EDB429D84612C, ::miHoYo::HYG::JsonGraph::MVector3& E6C05A941AC99167, ::miHoYo::HYG::JsonGraph::MVector3& F7DA46A53D881DF0, ::miHoYo::HYG::JsonGraph::MVector3& B15B7A0C1FD263D9, ::miHoYo::HYG::JsonGraph::MVector3& EE53ADDF06F544D6, ::miHoYo::HYG::JsonGraph::MVector3& B5548BB3CAA44523, ::miHoYo::HYG::JsonGraph::MVector3& A34EDB8C6960F975)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&, ::miHoYo::HYG::JsonGraph::MVector3&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CALCVERTICES_2_OFFSET))(this, AE24945E25CCB51F, EF9EDB429D84612C, E6C05A941AC99167, F7DA46A53D881DF0, B15B7A0C1FD263D9, EE53ADDF06F544D6, B5548BB3CAA44523, A34EDB8C6960F975);
		}

		/*
		static ::Dest::Math::Box3 CreateFromPoints(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Box3(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_CREATEFROMPOINTS_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::miHoYo::HYG::JsonGraph::MVector3 GetAxis(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_BOX3_GETAXIS_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
