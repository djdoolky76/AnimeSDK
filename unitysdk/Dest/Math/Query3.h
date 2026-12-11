#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Dest/Math/Query.h"
#include "unitysdk/miHoYo/HYG/JsonGraph/MVector3.h"

#define DEST_MATH_QUERY3_DET3_OFFSET UNITYSDK_OFFSET(0x8EC9570)
#define DEST_MATH_QUERY3_DET4_OFFSET UNITYSDK_OFFSET(0x8EC9BB0)
#define DEST_MATH_QUERY3_DOT_OFFSET UNITYSDK_OFFSET(0x8EC9780)
#define DEST_MATH_QUERY3_TOCIRCUMSPHERE_1_OFFSET UNITYSDK_OFFSET(0x8ECA5F0)
#define DEST_MATH_QUERY3_TOCIRCUMSPHERE_OFFSET UNITYSDK_OFFSET(0x8EC9FA0)
#define DEST_MATH_QUERY3_TOPLANE_1_OFFSET UNITYSDK_OFFSET(0x8EC98F0)
#define DEST_MATH_QUERY3_TOPLANE_OFFSET UNITYSDK_OFFSET(0x8EC9190)
#define DEST_MATH_QUERY3_TOTETRAHEDRON_1_OFFSET UNITYSDK_OFFSET(0x8ECA4C0)
#define DEST_MATH_QUERY3_TOTETRAHEDRON_OFFSET UNITYSDK_OFFSET(0x8EC9A10)
#define DEST_MATH_QUERY3__CTOR_OFFSET UNITYSDK_OFFSET(0x8EC9180)

namespace Dest::Math
{
	inline static constexpr unsigned int Query3_TypeDefinitionIndex = 21722;

	class Query3 : public ::Dest::Math::Query
	{
	public:
		static ::System::Single* StaticGet_Zero()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(Query3_TypeDefinitionIndex)->GetStaticField(0x6508, 1);
		}
		::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* _vertices; // 0x10

		::System::Void _ctor(::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>* F283C7E903021598)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::miHoYo::HYG::JsonGraph::MVector3>*))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3__CTOR_OFFSET))(this, F283C7E903021598);
		}

		::System::Int32 ToPlane(::miHoYo::HYG::JsonGraph::MVector3& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOPLANE_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Single Dot(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single F6AD471BA88E0A15, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single E4792A691920D921)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_DOT_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, F6AD471BA88E0A15, ED6F5E1CA95C4BD8, AE72AFF9C1936094, E4792A691920D921);
		}

		::System::Int32 ToPlane_1(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOPLANE_1_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::System::Int32 ToTetrahedron(::miHoYo::HYG::JsonGraph::MVector3& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3, ::System::Int32 F566F7EFF557914A)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOTETRAHEDRON_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		::System::Single Det4(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single F6AD471BA88E0A15, ::System::Single B6BD6C4599BF86BC, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single E4792A691920D921, ::System::Single A53B35B183BB71E2, ::System::Single AFB97D837BC6BA20, ::System::Single B106EB6D91A55980, ::System::Single E5A0E1D0CB6CCE24, ::System::Single B7C25EE6BBF10AE2, ::System::Single F5E6ED5F5554ADF6, ::System::Single E8DB483F96F51366, ::System::Single A75D3894939362AC, ::System::Single A5B77219763B4E42)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_DET4_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, F6AD471BA88E0A15, B6BD6C4599BF86BC, ED6F5E1CA95C4BD8, AE72AFF9C1936094, E4792A691920D921, A53B35B183BB71E2, AFB97D837BC6BA20, B106EB6D91A55980, E5A0E1D0CB6CCE24, B7C25EE6BBF10AE2, F5E6ED5F5554ADF6, E8DB483F96F51366, A75D3894939362AC, A5B77219763B4E42);
		}

		::System::Single Det3(::System::Single B0AEFCF4395AB2AD, ::System::Single ED421DBDCD55F1E5, ::System::Single F6AD471BA88E0A15, ::System::Single ED6F5E1CA95C4BD8, ::System::Single AE72AFF9C1936094, ::System::Single E4792A691920D921, ::System::Single AFB97D837BC6BA20, ::System::Single B106EB6D91A55980, ::System::Single E5A0E1D0CB6CCE24)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_DET3_OFFSET))(this, B0AEFCF4395AB2AD, ED421DBDCD55F1E5, F6AD471BA88E0A15, ED6F5E1CA95C4BD8, AE72AFF9C1936094, E4792A691920D921, AFB97D837BC6BA20, B106EB6D91A55980, E5A0E1D0CB6CCE24);
		}

		::System::Int32 ToCircumsphere(::miHoYo::HYG::JsonGraph::MVector3& ABCC8B4DE44EB137, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3, ::System::Int32 F566F7EFF557914A)
		{
			return ((::System::Int32(*)(::PVOID, ::miHoYo::HYG::JsonGraph::MVector3&, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOCIRCUMSPHERE_OFFSET))(this, ABCC8B4DE44EB137, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		::System::Int32 ToTetrahedron_1(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3, ::System::Int32 F566F7EFF557914A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOTETRAHEDRON_1_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}

		::System::Int32 ToCircumsphere_1(::System::Int32 A9C7618D29BF4DC0, ::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3, ::System::Int32 F566F7EFF557914A)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_QUERY3_TOCIRCUMSPHERE_1_OFFSET))(this, A9C7618D29BF4DC0, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3, F566F7EFF557914A);
		}
	};
}
