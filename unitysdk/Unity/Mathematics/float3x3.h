#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Mathematics/float3.h"

namespace System { class IFormatProvider; }
namespace System { class Object; }
namespace System { class String; }

#define UNITY_MATHEMATICS_FLOAT3X3_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C683A0)
#define UNITY_MATHEMATICS_FLOAT3X3_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C68220)
#define UNITY_MATHEMATICS_FLOAT3X3_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C68460)
#define UNITY_MATHEMATICS_FLOAT3X3_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14C68750)
#define UNITY_MATHEMATICS_FLOAT3X3_OP_ADDITION_OFFSET UNITYSDK_OFFSET(0x14C682B0)
#define UNITY_MATHEMATICS_FLOAT3X3_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x14C68710)
#define UNITY_MATHEMATICS_FLOAT3X3_OP_MULTIPLY_OFFSET UNITYSDK_OFFSET(0x14C68160)
#define UNITY_MATHEMATICS_FLOAT3X3_TOSTRING_1_OFFSET UNITYSDK_OFFSET(0x14C69050)
#define UNITY_MATHEMATICS_FLOAT3X3_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14C68790)
#define UNITY_MATHEMATICS_FLOAT3X3__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C68370)
#define UNITY_MATHEMATICS_FLOAT3X3__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14C684C0)
#define UNITY_MATHEMATICS_FLOAT3X3__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14C68690)
#define UNITY_MATHEMATICS_FLOAT3X3__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14C68760)
#define UNITY_MATHEMATICS_FLOAT3X3__CTOR_4_OFFSET UNITYSDK_OFFSET(0x14C69490)
#define UNITY_MATHEMATICS_FLOAT3X3__CTOR_OFFSET UNITYSDK_OFFSET(0x14C68420)

namespace Unity::Mathematics
{
	inline static constexpr unsigned int float3x3_TypeDefinitionIndex = 60517;

	struct alignas(4) float3x3
	{
		static ::Unity::Mathematics::float3x3* StaticGet_identity()
		{
			return (::Unity::Mathematics::float3x3*)Il2CppClass::FromTypeDefinitionIndex(float3x3_TypeDefinitionIndex)->GetStaticField(0xA994, 1);
		}
		::Unity::Mathematics::float3 c0; // 0x10
		::Unity::Mathematics::float3 c1; // 0x1C
		::Unity::Mathematics::float3 c2; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CCTOR_OFFSET))();
		}

		/*
		::System::Void _ctor(::Unity::Mathematics::float4x4 F1BFE4A293DAD07F)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CTOR_OFFSET))(this, F1BFE4A293DAD07F);
		}
		*/

		/*
		::System::Void _ctor_1(::Unity::Mathematics::quaternion FF0DF5025148089D)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::quaternion))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CTOR_1_OFFSET))(this, FF0DF5025148089D);
		}
		*/

		::System::Void _ctor_2(::System::Single A0EA6171C8438426, ::System::Single BAC4EC9A9855857C, ::System::Single F33E89A9EE537911, ::System::Single BD93865B5EC5C514, ::System::Single EA3AA50A7A3D916D, ::System::Single FD93A3F0DB7B8B86, ::System::Single E555F88D04590B4C, ::System::Single A6FA454D5CF526AE, ::System::Single FB0B3F10B92A3473)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CTOR_2_OFFSET))(this, A0EA6171C8438426, BAC4EC9A9855857C, F33E89A9EE537911, BD93865B5EC5C514, EA3AA50A7A3D916D, FD93A3F0DB7B8B86, E555F88D04590B4C, A6FA454D5CF526AE, FB0B3F10B92A3473);
		}

		::System::Void _ctor_3(::Unity::Mathematics::float3 A5200CDFA31EC338, ::Unity::Mathematics::float3 F462F3258057AC42, ::Unity::Mathematics::float3 FC0F5E5C5A7EE448)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3, ::Unity::Mathematics::float3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CTOR_3_OFFSET))(this, A5200CDFA31EC338, F462F3258057AC42, FC0F5E5C5A7EE448);
		}

		::System::Void _ctor_4(::System::Int32 EA22924C70403BEB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3__CTOR_4_OFFSET))(this, EA22924C70403BEB);
		}

		/*
		static ::Unity::Mathematics::float3x3 op_Multiply(::Unity::Mathematics::float3x3 AFCA99D64D1661F2, ::Unity::Mathematics::float3x3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3x3(*)(::Unity::Mathematics::float3x3, ::Unity::Mathematics::float3x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_OP_MULTIPLY_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		::System::Boolean Equals(::System::Object* F16C4ECA8B1113D9)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_EQUALS_OFFSET))(this, F16C4ECA8B1113D9);
		}

		/*
		static ::Unity::Mathematics::float3x3 op_Addition(::Unity::Mathematics::float3x3 AFCA99D64D1661F2, ::Unity::Mathematics::float3x3 F80D0E884F6BF686)
		{
			return ((::Unity::Mathematics::float3x3(*)(::Unity::Mathematics::float3x3, ::Unity::Mathematics::float3x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_OP_ADDITION_OFFSET))(AFCA99D64D1661F2, F80D0E884F6BF686);
		}
		*/

		/*
		::System::Boolean Equals_1(::Unity::Mathematics::float3x3 F80D0E884F6BF686)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Mathematics::float3x3))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_EQUALS_1_OFFSET))(this, F80D0E884F6BF686);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::Unity::Mathematics::float3x3 op_Explicit(::Unity::Mathematics::float4x4 F1BFE4A293DAD07F)
		{
			return ((::Unity::Mathematics::float3x3(*)(::Unity::Mathematics::float4x4))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_OP_EXPLICIT_OFFSET))(F1BFE4A293DAD07F);
		}
		*/

		::Unity::Mathematics::float3& get_Item(::System::Int32 A49D34EC4D431153)
		{
			return ((::Unity::Mathematics::float3&(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_GET_ITEM_OFFSET))(this, A49D34EC4D431153);
		}

		::System::String* ToString(::System::String* FE25F91B8C8E97FF, ::System::IFormatProvider* B3F8F3EB8FDB9791)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::IFormatProvider*))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_TOSTRING_OFFSET))(this, FE25F91B8C8E97FF, B3F8F3EB8FDB9791);
		}

		::System::String* ToString_1()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_MATHEMATICS_FLOAT3X3_TOSTRING_1_OFFSET))(this);
		}
	};
}
