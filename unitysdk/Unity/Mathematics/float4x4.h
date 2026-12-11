#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float4.h"
#include "unitysdk/Unity/Mathematics/float3.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT4X4_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C70ED0)
#define UNITY_MATHEMATICS_FLOAT4X4_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C6FEC0)
#define UNITY_MATHEMATICS_FLOAT4X4_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C6FB40)
#define UNITY_MATHEMATICS_FLOAT4X4_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C70FF0)
#define UNITY_MATHEMATICS_FLOAT4X4_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0x14C6FE60)
#define UNITY_MATHEMATICS_FLOAT4X4_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C6F090)
#define UNITY_MATHEMATICS_FLOAT4X4_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C6FFD0)
#define UNITY_MATHEMATICS_FLOAT4X4_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C6F420)
#define UNITY_MATHEMATICS_FLOAT4X4_TRS_OFFSET UNITYSDK_OFFSET(0x14C6FBF0)
#define UNITY_MATHEMATICS_FLOAT4X4__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C6F3E0)
#define UNITY_MATHEMATICS_FLOAT4X4__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C6F270)
#define UNITY_MATHEMATICS_FLOAT4X4__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C6FE00)
#define UNITY_MATHEMATICS_FLOAT4X4__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C6FE90)
#define UNITY_MATHEMATICS_FLOAT4X4__CTOR_OFFSET UNITYSDK_OFFSET(0x14C6F0C0)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float4x4_TypeDefinitionIndex = 60533;

	struct alignas(4) float4x4
	{
		static ::Unity::Mathematics::float4x4* StaticGet_identity()
		{
			return (::Unity::Mathematics::float4x4*)Il2CppClass::FromTypeDefinitionIndex(float4x4_TypeDefinitionIndex)->GetStaticField(0xA9B8, 1);
		}
		::Unity::Mathematics::float4 c0; // 0x10
		::Unity::Mathematics::float4 c1; // 0x20
		::Unity::Mathematics::float4 c2; // 0x30
		::Unity::Mathematics::float4 c3; // 0x40

		/*
		::System::Void _ctor(::Unity::Mathematics::quaternion B2FCE2F5AE4B192B, ::Unity::Mathematics::float3 E724B34E9A49C942)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::quaternion, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4__CTOR_OFFSET))(this, B2FCE2F5AE4B192B, E724B34E9A49C942);
		}
		*/

		::System::Void _ctor_1(::System::Single A0EA6171C8438426, ::System::Single BAC4EC9A9855857C, ::System::Single F33E89A9EE537911, ::System::Single EFAF06C91A684DAA, ::System::Single BD93865B5EC5C514, ::System::Single EA3AA50A7A3D916D, ::System::Single FD93A3F0DB7B8B86, ::System::Single A19F6D54E942FC21, ::System::Single E555F88D04590B4C, ::System::Single A6FA454D5CF526AE, ::System::Single FB0B3F10B92A3473, ::System::Single E3BF7DC215B37740, ::System::Single BC5D91D009502C68, ::System::Single FE6C2D1D27663B18, ::System::Single FB473D37AADFA95E, ::System::Single F9824B1F4D7D7DC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4__CTOR_1_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, F33E89A9EE537911, EFAF06C91A684DAA, BD93865B5EC5C514, EA3AA50A7A3D916D, FD93A3F0DB7B8B86, A19F6D54E942FC21, E555F88D04590B4C, A6FA454D5CF526AE, FB0B3F10B92A3473, E3BF7DC215B37740, BC5D91D009502C68, FE6C2D1D27663B18, FB473D37AADFA95E, F9824B1F4D7D7DC2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4__CCTOR_OFFSET))();
		}

		/*
		::System::Void _ctor_2(::Unity::Mathematics::float3x3 B2FCE2F5AE4B192B, ::Unity::Mathematics::float3 E724B34E9A49C942)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3x3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4__CTOR_2_OFFSET))(this, B2FCE2F5AE4B192B, E724B34E9A49C942);
		}
		*/

		::System::Void _ctor_3(::Unity::Mathematics::float4 A5200CDFA31EC338, ::Unity::Mathematics::float4 F462F3258057AC42, ::Unity::Mathematics::float4 FC0F5E5C5A7EE448, ::Unity::Mathematics::float4 EF1221A5C3273185)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4, ::Unity::Mathematics::float4, ::Unity::Mathematics::float4, ::Unity::Mathematics::float4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4__CTOR_3_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448, EF1221A5C3273185);
		}

		/*
		static ::UnityEngine::Matrix4x4 op_Implicit(::Unity::Mathematics::float4x4 BE07DDE78696B027)
		{
			return ((::UnityEngine::Matrix4x4(*)(::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_OP_IMPLICIT_OFFSET))(BE07DDE78696B027);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_TOSTRING_OFFSET))(this);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float4x4 TRS(::Unity::Mathematics::float3 E724B34E9A49C942, ::Unity::Mathematics::quaternion B2FCE2F5AE4B192B, ::Unity::Mathematics::float3 BE6B880A8A179B1B)
		{
			return ((::Unity::Mathematics::float4x4(*)(::Unity::Mathematics::float3, ::Unity::Mathematics::quaternion, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_TRS_OFFSET))(E724B34E9A49C942, B2FCE2F5AE4B192B, BE6B880A8A179B1B);
		}
		*/

		/*
		static ::Unity::Mathematics::float4x4 op_Implicit_1(::UnityEngine::Matrix4x4 BE07DDE78696B027)
		{
			return ((::Unity::Mathematics::float4x4(*)(::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_OP_IMPLICIT_1_OFFSET))(BE07DDE78696B027);
		}
		*/

		/*
		::System::Boolean Equals(::Unity::Mathematics::float4x4 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_EQUALS_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::String* ToString_1(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_TOSTRING_1_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::Boolean Equals_1(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_EQUALS_1_OFFSET))(this, F16C4ECA8B1113D9);
		}

		::Unity::Mathematics::float4& get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Mathematics::float4&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT4X4_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}
	};
}
