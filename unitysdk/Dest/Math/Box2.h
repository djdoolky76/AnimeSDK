#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"
#include "unitysdk/Dest/Math/AAB2.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IList_1; }

#define DEST_MATH_BOX2_CALCAREA_OFFSET UNITYSDK_OFFSET(0xD4B1670)
#define DEST_MATH_BOX2_CALCVERTICES_1_OFFSET UNITYSDK_OFFSET(0xD4B06C0)
#define DEST_MATH_BOX2_CALCVERTICES_2_OFFSET UNITYSDK_OFFSET(0xD4B0A00)
#define DEST_MATH_BOX2_CALCVERTICES_OFFSET UNITYSDK_OFFSET(0xD4B13D0)
#define DEST_MATH_BOX2_CONTAINS_1_OFFSET UNITYSDK_OFFSET(0xD4B1720)
#define DEST_MATH_BOX2_CONTAINS_OFFSET UNITYSDK_OFFSET(0xD4B0180)
#define DEST_MATH_BOX2_CREATEFROMPOINTS_OFFSET UNITYSDK_OFFSET(0xD4B0BD0)
#define DEST_MATH_BOX2_DISTANCETO_OFFSET UNITYSDK_OFFSET(0xD4B0350)
#define DEST_MATH_BOX2_GETAXIS_OFFSET UNITYSDK_OFFSET(0xD4B08F0)
#define DEST_MATH_BOX2_INCLUDE_1_OFFSET UNITYSDK_OFFSET(0xD4AF630)
#define DEST_MATH_BOX2_INCLUDE_OFFSET UNITYSDK_OFFSET(0xD4AF560)
#define DEST_MATH_BOX2_PROJECT_OFFSET UNITYSDK_OFFSET(0xD4B18C0)
#define DEST_MATH_BOX2_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4B0400)
#define DEST_MATH_BOX2__CTOR_1_OFFSET UNITYSDK_OFFSET(0xD4B0320)
#define DEST_MATH_BOX2__CTOR_2_OFFSET UNITYSDK_OFFSET(0xD4B1340)
#define DEST_MATH_BOX2__CTOR_3_OFFSET UNITYSDK_OFFSET(0xD4B1360)
#define DEST_MATH_BOX2__CTOR_OFFSET UNITYSDK_OFFSET(0xD4AF4F0)
#define DEST_MATH_BOX2___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xD4B15F0)

namespace Dest::Math
{
	inline static constexpr unsigned int Box2_TypeDefinitionIndex = 18715;

	struct alignas(4) Box2
	{
		::miHoYo::HYG::JsonGraph::MVector2 Center; // 0x10
		::miHoYo::HYG::JsonGraph::MVector2 Axis0; // 0x18
		::miHoYo::HYG::JsonGraph::MVector2 Axis1; // 0x20
		::miHoYo::HYG::JsonGraph::MVector2 Extents; // 0x28

		::System::Void _ctor(::Dest::Math::AAB2& BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB2&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2__CTOR_OFFSET))(this, BAED22E4ACFD742A);
		}

		::System::Void _ctor_1(::miHoYo::HYG::JsonGraph::MVector2& FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2& A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector2& BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector2& F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2__CTOR_1_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, F84850169F2E4D0B);
		}

		::System::Void _ctor_2(::miHoYo::HYG::JsonGraph::MVector2 FDA3051A4860F5DD, ::miHoYo::HYG::JsonGraph::MVector2 A2C75704A4EEF441, ::miHoYo::HYG::JsonGraph::MVector2 BA5B9DEAA9A1D89E, ::miHoYo::HYG::JsonGraph::MVector2 F84850169F2E4D0B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2__CTOR_2_OFFSET))(this, FDA3051A4860F5DD, A2C75704A4EEF441, BA5B9DEAA9A1D89E, F84850169F2E4D0B);
		}

		::System::Void _ctor_3(::Dest::Math::AAB2 BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::AAB2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2__CTOR_3_OFFSET))(this, BAED22E4ACFD742A);
		}

		/*
		::System::Void Include(::Dest::Math::Box2 BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Box2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_INCLUDE_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		::System::Boolean Contains(::miHoYo::HYG::JsonGraph::MVector2& F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CONTAINS_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::Single DistanceTo(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Single(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_DISTANCETO_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Void Include_1(::Dest::Math::Box2& BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::Box2&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_INCLUDE_1_OFFSET))(this, BAED22E4ACFD742A);
		}
		*/

		/*
		static ::Dest::Math::Box2 CreateFromPoints(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>* A73673CEA1F7D31D)
		{
			return ((::Dest::Math::Box2(*)(::System::Collections::Generic::IList_1<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CREATEFROMPOINTS_OFFSET))(A73673CEA1F7D31D);
		}
		*/

		::System::Void CalcVertices(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* E59ACB20668AB767)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CALCVERTICES_OFFSET))(this, E59ACB20668AB767);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Single CalcArea()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CALCAREA_OFFSET))(this);
		}

		::System::Boolean Contains_1(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CONTAINS_1_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}

		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* CalcVertices_1()
		{
			return ((::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CALCVERTICES_1_OFFSET))(this);
		}

		::System::Void CalcVertices_2(::miHoYo::HYG::JsonGraph::MVector2& AE24945E25CCB51F, ::miHoYo::HYG::JsonGraph::MVector2& EF9EDB429D84612C, ::miHoYo::HYG::JsonGraph::MVector2& E6C05A941AC99167, ::miHoYo::HYG::JsonGraph::MVector2& F7DA46A53D881DF0)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&, ::miHoYo::HYG::JsonGraph::MVector2&))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_CALCVERTICES_2_OFFSET))(this, AE24945E25CCB51F, EF9EDB429D84612C, E6C05A941AC99167, F7DA46A53D881DF0);
		}

		::miHoYo::HYG::JsonGraph::MVector2 GetAxis(::System::Int32 A49D34EC4D431153)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_GETAXIS_OFFSET))(this, A49D34EC4D431153);
		}

		::miHoYo::HYG::JsonGraph::MVector2 Project(::miHoYo::HYG::JsonGraph::MVector2 F9EF1CDB5AE4F0DF)
		{
			return ((::miHoYo::HYG::JsonGraph::MVector2(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2))((::PBYTE)hIl2Cpp + DEST_MATH_BOX2_PROJECT_OFFSET))(this, F9EF1CDB5AE4F0DF);
		}
	};
}
