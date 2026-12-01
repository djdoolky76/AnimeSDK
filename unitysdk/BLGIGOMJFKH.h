#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BLGIGOMJFKH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F7CDC0)
#define BLGIGOMJFKH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BLGIGOMJFKH_DICIKGALOBG_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BLGIGOMJFKH_EHGLIFACIEL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BLGIGOMJFKH_EKPFOIDBHLH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BLGIGOMJFKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BLGIGOMJFKH_FJNFJNHLLAK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BLGIGOMJFKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BLGIGOMJFKH_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define BLGIGOMJFKH_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BLGIGOMJFKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BLGIGOMJFKH_TypeDefinitionIndex = 10025;

struct alignas(4) BLGIGOMJFKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLGIGOMJFKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::BLGIGOMJFKH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BLGIGOMJFKH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::BLGIGOMJFKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BLGIGOMJFKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 EKPFOIDBHLH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_EKPFOIDBHLH_OFFSET))(this);
	}

	::System::Int32 FJNFJNHLLAK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_FJNFJNHLLAK_OFFSET))(this);
	}

	::System::String* EHGLIFACIEL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_EHGLIFACIEL_OFFSET))(this);
	}

	::System::Int32 DICIKGALOBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_DICIKGALOBG_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BLGIGOMJFKH_PBNLNLFPBHJ_OFFSET))(this);
	}
};
