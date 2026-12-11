#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedBytes30.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x14B3DA50)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_2_OFFSET UNITYSDK_OFFSET(0x14B3E470)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_3_OFFSET UNITYSDK_OFFSET(0x14B3E7E0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_4_OFFSET UNITYSDK_OFFSET(0x14B3E850)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_5_OFFSET UNITYSDK_OFFSET(0x14B3E8B0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B3D940)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14B3E350)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x14B3E1F0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_3_OFFSET UNITYSDK_OFFSET(0x14B3E140)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_4_OFFSET UNITYSDK_OFFSET(0x14B3DFA0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_5_OFFSET UNITYSDK_OFFSET(0x14B3E2A0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_6_OFFSET UNITYSDK_OFFSET(0x14B3E090)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_OFFSET UNITYSDK_OFFSET(0x14B3DB00)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B3E7A0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GETUNSAFEPTR_OFFSET UNITYSDK_OFFSET(0x14B3E840)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x14B3DAF0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14B3E6E0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x14B3E630)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0x14B3E4D0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_3_OFFSET UNITYSDK_OFFSET(0x14B3E6F0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_4_OFFSET UNITYSDK_OFFSET(0x14B3E580)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14B3D9A0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B3DAE0)
#define UNITY_COLLECTIONS_FIXEDSTRING32BYTES_TRYRESIZE_OFFSET UNITYSDK_OFFSET(0x14B3E400)

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedString32Bytes_TypeDefinitionIndex = 59450;

	struct alignas(4) FixedString32Bytes
	{
		::System::UInt16 utf8LengthInBytes; // 0x10
		::Unity::Collections::FixedBytes30 bytes; // 0x12

		/*
		::System::Int32 CompareTo(::Unity::Collections::FixedString128Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString128Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality(::Unity::Collections::FixedString32Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString4096Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString32Bytes&, ::Unity::Collections::FixedString4096Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 CompareTo_1(::System::String* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GET_CAPACITY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		/*
		::System::Boolean Equals_1(::Unity::Collections::FixedString4096Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString4096Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean TryResize(::System::Int32 F18FCC94712DFBFE, ::Unity::Collections::NativeArrayOptions F52C45E62E68997A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_TRYRESIZE_OFFSET))(this, F18FCC94712DFBFE, F52C45E62E68997A);
		}

		/*
		::System::Int32 CompareTo_2(::Unity::Collections::FixedString64Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString64Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_2(::Unity::Collections::FixedString128Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString128Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_3(::Unity::Collections::FixedString64Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString64Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_3_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::Unity::Collections::FixedString32Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString512Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString32Bytes&, ::Unity::Collections::FixedString512Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Equality_2(::Unity::Collections::FixedString32Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString128Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString32Bytes&, ::Unity::Collections::FixedString128Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GET_LENGTH_OFFSET))(this);
		}

		::System::Boolean Equals_4(::System::String* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_4_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Boolean Equals_5(::Unity::Collections::FixedString512Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString512Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_5_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_6(::Unity::Collections::FixedString32Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString32Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_EQUALS_6_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GETHASHCODE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_3(::Unity::Collections::FixedString32Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString32Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString32Bytes&, ::Unity::Collections::FixedString32Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Int32 CompareTo_3(::Unity::Collections::FixedString32Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString32Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_3_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::PVOID GetUnsafePtr()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_GETUNSAFEPTR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_TOSTRING_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_4(::Unity::Collections::FixedString32Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString64Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString32Bytes&, ::Unity::Collections::FixedString64Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_OP_EQUALITY_4_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Int32 CompareTo_4(::Unity::Collections::FixedString512Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString512Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_4_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo_5(::Unity::Collections::FixedString4096Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString4096Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING32BYTES_COMPARETO_5_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
