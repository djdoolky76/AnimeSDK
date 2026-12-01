#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IOBAMPOENJF_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define IOBAMPOENJF_ENPNBNANFOP_1_OFFSET UNITYSDK_OFFSET(0x141DE980)
#define IOBAMPOENJF_ENPNBNANFOP_OFFSET UNITYSDK_OFFSET(0x141DE920)
#define IOBAMPOENJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A0400)
#define IOBAMPOENJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IOBAMPOENJF_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x7A0440)
#define IOBAMPOENJF___INIT_OFFSET UNITYSDK_OFFSET(0x7A03E0)

inline static constexpr unsigned int IOBAMPOENJF_TypeDefinitionIndex = 14646;

struct alignas(8) IOBAMPOENJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBAMPOENJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOBAMPOENJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::IOBAMPOENJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOBAMPOENJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOBAMPOENJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBAMPOENJF_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::IOBAMPOENJF ENPNBNANFOP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::IOBAMPOENJF CCPFNEJPEPE)
	{
		return ((::IOBAMPOENJF(*)(::FlatBuffers::ByteBuffer*, ::IOBAMPOENJF))((::PBYTE)hIl2Cpp + IOBAMPOENJF_ENPNBNANFOP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBAMPOENJF_ELHEGLOJKPK_OFFSET))(this);
	}

	/*
	static ::IOBAMPOENJF ENPNBNANFOP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IOBAMPOENJF(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IOBAMPOENJF_ENPNBNANFOP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
