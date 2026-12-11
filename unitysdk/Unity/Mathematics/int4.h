#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_INT4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C61AB0)
#define UNITY_MATHEMATICS_INT4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C61A30)
#define UNITY_MATHEMATICS_INT4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C61A80)
#define UNITY_MATHEMATICS_INT4_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C61A70)
#define UNITY_MATHEMATICS_INT4_GET_XY_OFFSET UNITYSDK_OFFSET(0x14C61A60)
#define UNITY_MATHEMATICS_INT4_GET_ZW_OFFSET UNITYSDK_OFFSET(0x14C61A20)
#define UNITY_MATHEMATICS_INT4_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14C619F0)
#define UNITY_MATHEMATICS_INT4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C61D20)
#define UNITY_MATHEMATICS_INT4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C61AF0)
#define UNITY_MATHEMATICS_INT4__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C61FF0)
#define UNITY_MATHEMATICS_INT4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C61FD0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int int4_TypeDefinitionIndex = 60498;

	struct alignas(4) int4
	{
		::System::Int32 x; // 0x10
		::System::Int32 y; // 0x14
		::System::Int32 z; // 0x18
		::System::Int32 w; // 0x1C

		::System::Void _ctor(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4, ::System::Int32 AD411FDC6890B367, ::System::Int32 FA30CB9475971A48)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4__CTOR_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367, FA30CB9475971A48);
		}

		/*
		::System::Void _ctor_1(::Unity::Mathematics::float4 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4__CTOR_1_OFFSET))(this, EA22924C70403BEB);
		}
		*/

		/*
		static ::Unity::Mathematics::int4 op_Explicit(::Unity::Mathematics::float4 EA22924C70403BEB)
		{
			return ((::Unity::Mathematics::int4(*)(::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_OP_EXPLICIT_OFFSET))(EA22924C70403BEB);
		}
		*/

		/*
		::Unity::Mathematics::int2 get_zw()
		{
			return ((::Unity::Mathematics::int2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_GET_ZW_OFFSET))(this);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::int4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::int4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		/*
		::Unity::Mathematics::int2 get_xy()
		{
			return ((::Unity::Mathematics::int2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_GET_XY_OFFSET))(this);
		}
		*/

		::System::Int32 get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_GETHASHCODE_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_INT4_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}
	};
}
