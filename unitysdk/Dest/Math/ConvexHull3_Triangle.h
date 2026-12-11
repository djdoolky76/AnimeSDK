#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Dest::Math { class Query3; }

#define DEST_MATH_CONVEXHULL3_TRIANGLE_ATTACHTO_OFFSET UNITYSDK_OFFSET(0xCDF7B90)
#define DEST_MATH_CONVEXHULL3_TRIANGLE_DETACHFROM_OFFSET UNITYSDK_OFFSET(0xCDF8A50)
#define DEST_MATH_CONVEXHULL3_TRIANGLE_GETADJ_OFFSET UNITYSDK_OFFSET(0xCDF8990)
#define DEST_MATH_CONVEXHULL3_TRIANGLE_GETSIGN_OFFSET UNITYSDK_OFFSET(0xCDF88A0)
#define DEST_MATH_CONVEXHULL3_TRIANGLE_GETV_OFFSET UNITYSDK_OFFSET(0xCDF8B80)
#define DEST_MATH_CONVEXHULL3_TRIANGLE_SETADJ_OFFSET UNITYSDK_OFFSET(0xCDF8C60)
#define DEST_MATH_CONVEXHULL3_TRIANGLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCDF7B70)

namespace Dest::Math
{
	inline static constexpr unsigned int ConvexHull3_Triangle_TypeDefinitionIndex = 16360;

	class ConvexHull3_Triangle : public ::System::Object
	{
	public:
		::Dest::Math::ConvexHull3_Triangle* Adj0; // 0x10
		::Dest::Math::ConvexHull3_Triangle* Adj2; // 0x18
		::Dest::Math::ConvexHull3_Triangle* Adj1; // 0x20
		::System::Int32 V2; // 0x28
		::System::Int32 V1; // 0x2C
		::System::Boolean OnStack; // 0x30
		::System::Byte _padding0[0x3];
		::System::Int32 Sign; // 0x34
		::System::Int32 Time; // 0x38
		::System::Int32 V0; // 0x3C

		::System::Void _ctor(::System::Int32 B93BC5566A9DBD66, ::System::Int32 A718FDDE4D3BD62B, ::System::Int32 B252C70A3367EFB3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE__CTOR_OFFSET))(this, B93BC5566A9DBD66, A718FDDE4D3BD62B, B252C70A3367EFB3);
		}

		::Dest::Math::ConvexHull3_Triangle* GetAdj(::System::Int32 A49D34EC4D431153)
		{
			return ((::Dest::Math::ConvexHull3_Triangle*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_GETADJ_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Void SetAdj(::System::Int32 A49D34EC4D431153, ::Dest::Math::ConvexHull3_Triangle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::Dest::Math::ConvexHull3_Triangle*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_SETADJ_OFFSET))(this, A49D34EC4D431153, E195662459BB85EA);
		}

		::System::Int32 GetV(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_GETV_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetSign(::System::Int32 A9C7618D29BF4DC0, ::Dest::Math::Query3* B8F6AA2B7F58BE14)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Dest::Math::Query3*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_GETSIGN_OFFSET))(this, A9C7618D29BF4DC0, B8F6AA2B7F58BE14);
		}

		::System::Void AttachTo(::Dest::Math::ConvexHull3_Triangle* A18A56BE708C10BC, ::Dest::Math::ConvexHull3_Triangle* BDF158A3F4E321E5, ::Dest::Math::ConvexHull3_Triangle* FFA9880FCE11FFA2)
		{
			return ((::System::Void(*)(::PVOID, ::Dest::Math::ConvexHull3_Triangle*, ::Dest::Math::ConvexHull3_Triangle*, ::Dest::Math::ConvexHull3_Triangle*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_ATTACHTO_OFFSET))(this, A18A56BE708C10BC, BDF158A3F4E321E5, FFA9880FCE11FFA2);
		}

		::System::Int32 DetachFrom(::System::Int32 AD68FA0F97AC8D99, ::Dest::Math::ConvexHull3_Triangle* E1CA2B10EDC24468)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32, ::Dest::Math::ConvexHull3_Triangle*))((::PBYTE)hIl2Cpp + DEST_MATH_CONVEXHULL3_TRIANGLE_DETACHFROM_OFFSET))(this, AD68FA0F97AC8D99, E1CA2B10EDC24468);
		}
	};
}
