#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AEBEDCBPHFA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14997660)
#define AEBEDCBPHFA_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define AEBEDCBPHFA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AEBEDCBPHFA_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AEBEDCBPHFA_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define AEBEDCBPHFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AEBEDCBPHFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEBEDCBPHFA_LPJKOJJCLGD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AEBEDCBPHFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AEBEDCBPHFA_TypeDefinitionIndex = 15256;

struct alignas(4) AEBEDCBPHFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEBEDCBPHFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_BEDMNBGFKIO_OFFSET))(this);
	}

	::System::String* LPJKOJJCLGD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_LPJKOJJCLGD_OFFSET))(this);
	}

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_FAPABBJBLJK_OFFSET))(this);
	}

	/*
	::AEBEDCBPHFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEBEDCBPHFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AEBEDCBPHFA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AEBEDCBPHFA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_DOEGEICCHJF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEBEDCBPHFA_BHPEICEOEGE_OFFSET))(this);
	}
};
