#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define AAEKLHHACKG_ELHEGLOJKPK_OFFSET UNITYSDK_OFFSET(0x79B820)
#define AAEKLHHACKG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7A2500)
#define AAEKLHHACKG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAEKLHHACKG_JGEJBLOPEEM_1_OFFSET UNITYSDK_OFFSET(0x1526F2B0)
#define AAEKLHHACKG_JGEJBLOPEEM_OFFSET UNITYSDK_OFFSET(0x1526F250)
#define AAEKLHHACKG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AAEKLHHACKG_TypeDefinitionIndex = 10992;

struct alignas(8) AAEKLHHACKG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* BJAMCGNBPOG; // 0x20

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEKLHHACKG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAEKLHHACKG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AAEKLHHACKG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAEKLHHACKG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAEKLHHACKG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AAEKLHHACKG JGEJBLOPEEM(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::AAEKLHHACKG CCPFNEJPEPE)
	{
		return ((::AAEKLHHACKG(*)(::FlatBuffers::ByteBuffer*, ::AAEKLHHACKG))((::PBYTE)hIl2Cpp + AAEKLHHACKG_JGEJBLOPEEM_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::AAEKLHHACKG JGEJBLOPEEM_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAEKLHHACKG(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAEKLHHACKG_JGEJBLOPEEM_1_OFFSET))(AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELHEGLOJKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEKLHHACKG_ELHEGLOJKPK_OFFSET))(this);
	}
};
