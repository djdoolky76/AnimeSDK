#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HNKBOFCPPAE_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define HNKBOFCPPAE_FFPOEJEKJPP_1_OFFSET UNITYSDK_OFFSET(0x188FDB20)
#define HNKBOFCPPAE_FFPOEJEKJPP_OFFSET UNITYSDK_OFFSET(0x188FDA80)
#define HNKBOFCPPAE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x852360)
#define HNKBOFCPPAE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNKBOFCPPAE_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x852350)
#define HNKBOFCPPAE___INIT_OFFSET UNITYSDK_OFFSET(0x852330)

inline static constexpr unsigned int HNKBOFCPPAE_TypeDefinitionIndex = 16361;

struct alignas(8) HNKBOFCPPAE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNKBOFCPPAE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HNKBOFCPPAE FFPOEJEKJPP(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::HNKBOFCPPAE CCPFNEJPEPE)
	{
		return ((::HNKBOFCPPAE(*)(::FlatBuffers::ByteBuffer*, ::HNKBOFCPPAE))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_FFPOEJEKJPP_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::HNKBOFCPPAE FFPOEJEKJPP_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNKBOFCPPAE(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_FFPOEJEKJPP_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	::HNKBOFCPPAE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNKBOFCPPAE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNKBOFCPPAE_ELHEGLOJKPK_OFFSET))(this);
	}
};
