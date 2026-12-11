#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4x4.h"

#define HYGMIRRORREFLECTIONEFFECT_EC786873859691D4__CTOR_OFFSET UNITYSDK_OFFSET(0xCA15280)

inline static constexpr unsigned int HYGMirrorReflectionEffect_EC786873859691D4_TypeDefinitionIndex = 15239;

class HYGMirrorReflectionEffect_EC786873859691D4 : public ::System::Object
{
public:
	::System::Int32 E43F0E85DED273E2; // 0x10
	::Unity::Mathematics::float4x4 E60465DDB6253D60; // 0x14
	::System::Single AFC45A2C96FFAC5E; // 0x54
	::System::Single A0816963F225DB63; // 0x58
	::Unity::Mathematics::float4x4 F47FBDA9029DA7EF; // 0x5C
	::Unity::Mathematics::float4x4 EF65F30F35CCB82C; // 0x9C
	::System::Single F56E5688E2784C31; // 0xDC
	::Unity::Mathematics::float3 AF8AAC4040DB4655; // 0xE0
	::System::Boolean B1C294021A0635E1; // 0xEC
	::System::Byte _padding0[0x3];
	::Unity::Mathematics::float3 B8CC43DCD06934D3; // 0xF0
	::System::Single FC432360BC6B56E6; // 0xFC
	::System::Single AFDC6901B0C1F8F8; // 0x100

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGMIRRORREFLECTIONEFFECT_EC786873859691D4__CTOR_OFFSET))(this);
	}
};
