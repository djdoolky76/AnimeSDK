#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PIHHEGMBCJL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E7C8060)
#define PIHHEGMBCJL_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PIHHEGMBCJL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PIHHEGMBCJL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PIHHEGMBCJL_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define PIHHEGMBCJL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PIHHEGMBCJL_TypeDefinitionIndex = 12279;

struct alignas(4) PIHHEGMBCJL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHHEGMBCJL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHHEGMBCJL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::PIHHEGMBCJL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PIHHEGMBCJL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PIHHEGMBCJL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::PIHHEGMBCJL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PIHHEGMBCJL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PIHHEGMBCJL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHHEGMBCJL_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PIHHEGMBCJL_CKIBKAKPGHF_OFFSET))(this);
	}
};
