#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/Unity/Mathematics/float4.h"

#define E9471E66799B23A7_A6BBCC510149209F_1_OFFSET UNITYSDK_OFFSET(0xD3296E0)
#define E9471E66799B23A7_A6BBCC510149209F_OFFSET UNITYSDK_OFFSET(0xD329610)
#define E9471E66799B23A7_BF71DF3FD624D7D5_OFFSET UNITYSDK_OFFSET(0xD329790)
#define E9471E66799B23A7_E999CF1929B9E673_OFFSET UNITYSDK_OFFSET(0xD3296C0)

inline static constexpr unsigned int E9471E66799B23A7_TypeDefinitionIndex = 18095;

struct alignas(4) E9471E66799B23A7
{
	::System::Single E839F086CB8B3239; // 0x10
	::System::Single B40801D0F8954C10; // 0x14
	::System::Single E8F5A28A2C710C8B; // 0x18
	::System::Single A304563C19C0F5A9; // 0x1C

	/*
	static ::E9471E66799B23A7 A6BBCC510149209F(::Unity::Mathematics::float4 BF4336AD773DF930)
	{
		return ((::E9471E66799B23A7(*)(::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + E9471E66799B23A7_A6BBCC510149209F_OFFSET))(BF4336AD773DF930);
	}
	*/

	::Unity::Mathematics::float3 E999CF1929B9E673()
	{
		return ((::Unity::Mathematics::float3(*)(::PVOID))((::PBYTE)hIl2Cpp + E9471E66799B23A7_E999CF1929B9E673_OFFSET))(this);
	}

	/*
	static ::Unity::Mathematics::float4 A6BBCC510149209F_1(::E9471E66799B23A7 BF4336AD773DF930)
	{
		return ((::Unity::Mathematics::float4(*)(::E9471E66799B23A7))((::PBYTE)hIl2Cpp + E9471E66799B23A7_A6BBCC510149209F_1_OFFSET))(BF4336AD773DF930);
	}
	*/

	::System::Void BF71DF3FD624D7D5(::Unity::Mathematics::float3 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + E9471E66799B23A7_BF71DF3FD624D7D5_OFFSET))(this, E195662459BB85EA);
	}
};
