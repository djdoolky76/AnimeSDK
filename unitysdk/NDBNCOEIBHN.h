#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NDBNCOEIBHN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x14986690)
#define NDBNCOEIBHN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NDBNCOEIBHN_DOLJOGBMKPM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NDBNCOEIBHN_FDOKHIEPPII_OFFSET UNITYSDK_OFFSET(0x79F910)
#define NDBNCOEIBHN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NDBNCOEIBHN_GEEHFDAKOBD_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define NDBNCOEIBHN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NDBNCOEIBHN_HEDNLMGDNBN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NDBNCOEIBHN_LAJLLLPOGDJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NDBNCOEIBHN_LDJIJOMNNPJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NDBNCOEIBHN_OJNBLMEAHHL_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define NDBNCOEIBHN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NDBNCOEIBHN_TypeDefinitionIndex = 9208;

struct alignas(4) NDBNCOEIBHN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDBNCOEIBHN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NDBNCOEIBHN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NDBNCOEIBHN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NDBNCOEIBHN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NDBNCOEIBHN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LAJLLLPOGDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_LAJLLLPOGDJ_OFFSET))(this);
	}

	::System::String* FDOKHIEPPII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_FDOKHIEPPII_OFFSET))(this);
	}

	::System::String* HEDNLMGDNBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_HEDNLMGDNBN_OFFSET))(this);
	}

	::System::Int32 GEEHFDAKOBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_GEEHFDAKOBD_OFFSET))(this);
	}

	::System::String* LDJIJOMNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_LDJIJOMNNPJ_OFFSET))(this);
	}

	::System::Boolean OJNBLMEAHHL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_OJNBLMEAHHL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* DOLJOGBMKPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NDBNCOEIBHN_DOLJOGBMKPM_OFFSET))(this);
	}
};
