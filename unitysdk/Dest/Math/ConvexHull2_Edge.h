#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class Query2; }

#define DEST_MATH_CONVEXHULL2_EDGE_DELETESELF_OFFSET UNITYSDK_OFFSET(0xA72EA40)
#define DEST_MATH_CONVEXHULL2_EDGE_GETINDICES_OFFSET UNITYSDK_OFFSET(0xA72E820)
#define DEST_MATH_CONVEXHULL2_EDGE_GETSIGN_OFFSET UNITYSDK_OFFSET(0xA72E960)
#define DEST_MATH_CONVEXHULL2_EDGE_INSERT_OFFSET UNITYSDK_OFFSET(0xA72E1D0)
#define DEST_MATH_CONVEXHULL2_EDGE__CTOR_OFFSET UNITYSDK_OFFSET(0xA72E1C0)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull2_Edge_TypeDefinitionIndex = 25929;

	class ConvexHull2_Edge : public ::System::Object
	{
	public:
		::Dest::Math::ConvexHull2_Edge* E0; // 0x10
		::Dest::Math::ConvexHull2_Edge* E1; // 0x18
		::System::Int32 V0; // 0x20
		::System::Int32 Sign; // 0x24
		::System::Int32 Time; // 0x28
		::System::Int32 V1; // 0x2C

		::System::Void _ctor(::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_EDGE__CTOR_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B);
		}

		::System::Int32 GetSign(::System::Int32 A9C7618D29BF4DC0, ::Dest::Math::Query2* B8F6AA2B7F58BE14)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Dest::Math::Query2*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_EDGE_GETSIGN_OFFSET))(this, A9C7618D29BF4DC0, B8F6AA2B7F58BE14);
		}

		::System::Void Insert(::Dest::Math::ConvexHull2_Edge* A18A56BE708C10BC, ::Dest::Math::ConvexHull2_Edge* BDF158A3F4E321E5)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::ConvexHull2_Edge*, ::Dest::Math::ConvexHull2_Edge*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_EDGE_INSERT_OFFSET))(this, A18A56BE708C10BC, BDF158A3F4E321E5);
		}

		::System::Void DeleteSelf()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_EDGE_DELETESELF_OFFSET))(this);
		}

		::System::Void GetIndices(::Il2CppArray<::System::Int32>*& A43396FD6302A16B)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL2_EDGE_GETINDICES_OFFSET))(this, A43396FD6302A16B);
		}
	};
}
