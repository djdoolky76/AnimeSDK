#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/CBCCIEHFOKI.h"

namespace FlatBuffers { class ByteBuffer; }

#define NNFMBMFFJBI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NNFMBMFFJBI_DCOEEGLGJMG_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define NNFMBMFFJBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NNFMBMFFJBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NNFMBMFFJBI_KFBEJGLIDAL_OFFSET UNITYSDK_OFFSET(0x80F680)
#define NNFMBMFFJBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NNFMBMFFJBI_TypeDefinitionIndex = 17694;

struct alignas(4) NNFMBMFFJBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMBMFFJBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNFMBMFFJBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMBMFFJBI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DCOEEGLGJMG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NNFMBMFFJBI_DCOEEGLGJMG_OFFSET))(this);
	}

	/*
	::NNFMBMFFJBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NNFMBMFFJBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NNFMBMFFJBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KFBEJGLIDAL(::System::Int32 NGPKCPFNILA, ::CBCCIEHFOKI& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::CBCCIEHFOKI&))((::PBYTE)hIl2Cpp + NNFMBMFFJBI_KFBEJGLIDAL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
