#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define EBMONGBIIMB_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define EBMONGBIIMB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x836230)
#define EBMONGBIIMB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EBMONGBIIMB_IGEMJOIFLJN_OFFSET UNITYSDK_OFFSET(0x836270)
#define EBMONGBIIMB_NKECCBBNLBO_1_OFFSET UNITYSDK_OFFSET(0x17AFCB30)
#define EBMONGBIIMB_NKECCBBNLBO_OFFSET UNITYSDK_OFFSET(0x17AFCAC0)
#define EBMONGBIIMB___INIT_OFFSET UNITYSDK_OFFSET(0x836210)

inline static constexpr unsigned int EBMONGBIIMB_TypeDefinitionIndex = 13891;

struct alignas(8) EBMONGBIIMB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMONGBIIMB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBMONGBIIMB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::EBMONGBIIMB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBMONGBIIMB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBMONGBIIMB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EBMONGBIIMB NKECCBBNLBO(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EBMONGBIIMB(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EBMONGBIIMB_NKECCBBNLBO_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::Il2CppArray<::System::Int32>* IGEMJOIFLJN()
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMONGBIIMB_IGEMJOIFLJN_OFFSET))(this);
	}

	/*
	static ::EBMONGBIIMB NKECCBBNLBO_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::EBMONGBIIMB CCPFNEJPEPE)
	{
		return ((::EBMONGBIIMB(*)(::FlatBuffers::ByteBuffer*, ::EBMONGBIIMB))((::PBYTE)hIl2Cpp + EBMONGBIIMB_NKECCBBNLBO_1_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EBMONGBIIMB_ELHEGLOJKPK_OFFSET))(this);
	}
};
