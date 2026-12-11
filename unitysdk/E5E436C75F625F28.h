#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"

#define E5E436C75F625F28_AB41B846F2B97AB9_OFFSET UNITYSDK_OFFSET(0xB168900)

inline static constexpr unsigned int E5E436C75F625F28_TypeDefinitionIndex = 6516;

class E5E436C75F625F28 : public ::System::Object
{
public:
	// static const ::System::Int32 E224C9A6B5D51A91 = 0x0; // 0x0
	// static const ::System::Int32 B825240F8AB10BC9 = 0x1; // 0x0

	static ::Unity::Mathematics::quaternion AB41B846F2B97AB9(::Unity::Mathematics::float3& F1035BAF8C30C8CB, ::Unity::Mathematics::float3& AEBC27BF653AA0D0, ::Unity::Mathematics::float3& E71ED95CF882A6E7, ::System::Single B1B1202D4D40C312, ::System::Single E6F34600EC569217, ::System::Int32 B103B34672AD832C)
	{
		return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&, ::Unity::Mathematics::float3&, ::System::Single, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + E5E436C75F625F28_AB41B846F2B97AB9_OFFSET))(F1035BAF8C30C8CB, AEBC27BF653AA0D0, E71ED95CF882A6E7, B1B1202D4D40C312, E6F34600EC569217, B103B34672AD832C);
	}
};
