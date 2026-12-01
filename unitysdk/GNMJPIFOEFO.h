#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define GNMJPIFOEFO_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define GNMJPIFOEFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x809870)
#define GNMJPIFOEFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GNMJPIFOEFO_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x809860)
#define GNMJPIFOEFO_NKJHOHCBOLM_1_OFFSET UNITYSDK_OFFSET(0x1693C2C0)
#define GNMJPIFOEFO_NKJHOHCBOLM_OFFSET UNITYSDK_OFFSET(0x1693C220)
#define GNMJPIFOEFO___INIT_OFFSET UNITYSDK_OFFSET(0x809840)

inline static constexpr unsigned int GNMJPIFOEFO_TypeDefinitionIndex = 12440;

struct alignas(8) GNMJPIFOEFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNMJPIFOEFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GNMJPIFOEFO NKJHOHCBOLM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::GNMJPIFOEFO CCPFNEJPEPE)
	{
		return ((::GNMJPIFOEFO(*)(::FlatBuffers::ByteBuffer*, ::GNMJPIFOEFO))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_NKJHOHCBOLM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::GNMJPIFOEFO NKJHOHCBOLM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNMJPIFOEFO(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_NKJHOHCBOLM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_ELHEGLOJKPK_OFFSET))(this);
	}

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::GNMJPIFOEFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GNMJPIFOEFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GNMJPIFOEFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
