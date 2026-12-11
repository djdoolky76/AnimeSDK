#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Query.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector2.h"

#define DEST_MATH_QUERY2_DET2_OFFSET UNITYSDK_OFFSET(0xB867300)
#define DEST_MATH_QUERY2_DET3_OFFSET UNITYSDK_OFFSET(0xB867400)
#define DEST_MATH_QUERY2_DOT_OFFSET UNITYSDK_OFFSET(0xB867880)
#define DEST_MATH_QUERY2_TOCIRCUMCIRCLE_1_OFFSET UNITYSDK_OFFSET(0xB866B70)
#define DEST_MATH_QUERY2_TOCIRCUMCIRCLE_OFFSET UNITYSDK_OFFSET(0xB866A50)
#define DEST_MATH_QUERY2_TOLINE_1_OFFSET UNITYSDK_OFFSET(0xB867070)
#define DEST_MATH_QUERY2_TOLINE_OFFSET UNITYSDK_OFFSET(0xB866F70)
#define DEST_MATH_QUERY2_TOTRIANGLE_1_OFFSET UNITYSDK_OFFSET(0xB867760)
#define DEST_MATH_QUERY2_TOTRIANGLE_OFFSET UNITYSDK_OFFSET(0xB867610)
#define DEST_MATH_QUERY2__CTOR_OFFSET UNITYSDK_OFFSET(0xB867980)

namespace Dest::Math
{
	inline static constexpr unsigned int Query2_TypeDefinitionIndex = 9142;

	class Query2 : public ::Dest::Math::Query
	{
	public:
		static ::System::Single* StaticGet_Zero()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Query2_TypeDefinitionIndex)->GetStaticField(0x8040, 1);
		}
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* _vertices; // 0x10

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector2>*))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2__CTOR_OFFSET))(this, F283C7E903021598);
		}

		::System::Int32 ToCircumcircle(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOCIRCUMCIRCLE_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Int32 ToLine(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOLINE_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B);
		}

		::System::Single Det2(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_DET2_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, ED6F5E1CA95C4BD8, AE72AFF9C1936094);
		}

		::System::Single Det3(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single F6AD471BA88E0A15, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single E4792A691920D921, ::System::Single AFB97D837BC6BA20, ::System::Single B106EB6D91A55980, ::System::Single E5A0E1D0CB6CCE24)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_DET3_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, F6AD471BA88E0A15, ED6F5E1CA95C4BD8, AE72AFF9C1936094, E4792A691920D921, AFB97D837BC6BA20, B106EB6D91A55980, E5A0E1D0CB6CCE24);
		}

		::System::Int32 ToLine_1(::miHoYo::HYG::JsonGraph::MVector2& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOLINE_1_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B);
		}

		::System::Int32 ToTriangle(::miHoYo::HYG::JsonGraph::MVector2& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOTRIANGLE_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Int32 ToTriangle_1(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOTRIANGLE_1_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Single Dot(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_DOT_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, ED6F5E1CA95C4BD8, AE72AFF9C1936094);
		}

		::System::Int32 ToCircumcircle_1(::miHoYo::HYG::JsonGraph::MVector2& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector2&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY2_TOCIRCUMCIRCLE_1_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}
	};
}
