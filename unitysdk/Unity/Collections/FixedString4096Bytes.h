#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/FixedBytes4094.h"
#include "unitysdk/Unity/Collections/NativeArrayOptions.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_1_OFFSET UNITYSDK_OFFSET(0x14B3AF00)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_2_OFFSET UNITYSDK_OFFSET(0x14B3B8C0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_3_OFFSET UNITYSDK_OFFSET(0x14B3BB40)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_4_OFFSET UNITYSDK_OFFSET(0x14B3BBE0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_5_OFFSET UNITYSDK_OFFSET(0x14B3BC40)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_OFFSET UNITYSDK_OFFSET(0x14B3AE60)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14B3AF60)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_2_OFFSET UNITYSDK_OFFSET(0x14B3B4B0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_3_OFFSET UNITYSDK_OFFSET(0x14B3B6C0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_4_OFFSET UNITYSDK_OFFSET(0x14B3B610)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_5_OFFSET UNITYSDK_OFFSET(0x14B3B560)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_6_OFFSET UNITYSDK_OFFSET(0x14B3B400)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_OFFSET UNITYSDK_OFFSET(0x14B3ACC0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14B3BBA0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GETUNSAFEPTR_OFFSET UNITYSDK_OFFSET(0x14B3B770)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GET_CAPACITY_OFFSET UNITYSDK_OFFSET(0x14B3BB30)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x14B3B800)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_1_OFFSET UNITYSDK_OFFSET(0x14B3B920)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_2_OFFSET UNITYSDK_OFFSET(0x14B3BA80)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_3_OFFSET UNITYSDK_OFFSET(0x14B3B9D0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_4_OFFSET UNITYSDK_OFFSET(0x14B3B810)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x14B3ADB0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14B3AEF0)
#define UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_TRYRESIZE_OFFSET UNITYSDK_OFFSET(0x14B3B780)

namespace Unity::Collections
{
	inline static constexpr unsigned int FixedString4096Bytes_TypeDefinitionIndex = 59416;

	struct alignas(4) FixedString4096Bytes
	{
		::System::UInt16 utf8LengthInBytes; // 0x10
		::Unity::Collections::FixedBytes4094 bytes; // 0x12

		::System::Boolean Equals(::System::String* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		static ::System::Boolean op_Equality(::Unity::Collections::FixedString4096Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString4096Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString4096Bytes&, ::Unity::Collections::FixedString4096Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 CompareTo(::System::String* EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_OFFSET))(this, EA7DFFDE8620248D);
		}

		/*
		::System::Int32 CompareTo_1(::Unity::Collections::FixedString512Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString512Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::PVOID GetUnsafePtr()
		{
			return ((::PVOID(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GETUNSAFEPTR_OFFSET))(this);
		}

		::System::Boolean TryResize(::System::Int32 F18FCC94712DFBFE, ::Unity::Collections::NativeArrayOptions F52C45E62E68997A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::Unity::Collections::NativeArrayOptions))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_TRYRESIZE_OFFSET))(this, F18FCC94712DFBFE, F52C45E62E68997A);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GET_LENGTH_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_2(::Unity::Collections::FixedString64Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString64Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_3(::Unity::Collections::FixedString4096Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString4096Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_3_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo_2(::Unity::Collections::FixedString64Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString64Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_2_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_4(::Unity::Collections::FixedString512Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString512Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_4_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Boolean Equals_5(::Unity::Collections::FixedString128Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString128Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_5_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality_1(::Unity::Collections::FixedString4096Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString512Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString4096Bytes&, ::Unity::Collections::FixedString512Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_1_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		static ::System::Boolean op_Equality_2(::Unity::Collections::FixedString4096Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString32Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString4096Bytes&, ::Unity::Collections::FixedString32Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_2_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Boolean Equals_6(::Unity::Collections::FixedString32Bytes EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Unity::Collections::FixedString32Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_EQUALS_6_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 get_Capacity()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GET_CAPACITY_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality_3(::Unity::Collections::FixedString4096Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString128Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString4096Bytes&, ::Unity::Collections::FixedString128Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_3_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		/*
		::System::Int32 CompareTo_3(::Unity::Collections::FixedString32Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString32Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_3_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		static ::System::Boolean op_Equality_4(::Unity::Collections::FixedString4096Bytes& BF834F5665C88EA2, ::Unity::Collections::FixedString64Bytes& E127E220E7FA5ED0)
		{
			return ((::System::Boolean(*)(::Unity::Collections::FixedString4096Bytes&, ::Unity::Collections::FixedString64Bytes&))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_OP_EQUALITY_4_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Int32 CompareTo_4(::Unity::Collections::FixedString128Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString128Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_4_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		/*
		::System::Int32 CompareTo_5(::Unity::Collections::FixedString4096Bytes EA7DFFDE8620248D)
		{
			return ((::System::Int32(*)(::PVOID, ::Unity::Collections::FixedString4096Bytes))((::PBYTE)hIl2Cpp + UNITY_COLLECTIONS_FIXEDSTRING4096BYTES_COMPARETO_5_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
