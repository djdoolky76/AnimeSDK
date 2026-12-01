#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HONJDHHEFMM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C26000)
#define HONJDHHEFMM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HONJDHHEFMM_DOLJOGBMKPM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HONJDHHEFMM_FDOKHIEPPII_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HONJDHHEFMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HONJDHHEFMM_GEEHFDAKOBD_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define HONJDHHEFMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HONJDHHEFMM_HEDNLMGDNBN_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HONJDHHEFMM_LAJLLLPOGDJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HONJDHHEFMM_LDJIJOMNNPJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define HONJDHHEFMM_OJNBLMEAHHL_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define HONJDHHEFMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HONJDHHEFMM_TypeDefinitionIndex = 12432;

struct alignas(4) HONJDHHEFMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HONJDHHEFMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HONJDHHEFMM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HONJDHHEFMM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HONJDHHEFMM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HONJDHHEFMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HONJDHHEFMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HONJDHHEFMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LDJIJOMNNPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_LDJIJOMNNPJ_OFFSET))(this);
	}

	::System::String* HEDNLMGDNBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_HEDNLMGDNBN_OFFSET))(this);
	}

	::System::Int32 GEEHFDAKOBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_GEEHFDAKOBD_OFFSET))(this);
	}

	::System::String* LAJLLLPOGDJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_LAJLLLPOGDJ_OFFSET))(this);
	}

	::System::Boolean OJNBLMEAHHL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HONJDHHEFMM_OJNBLMEAHHL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* FDOKHIEPPII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_FDOKHIEPPII_OFFSET))(this);
	}

	::System::String* DOLJOGBMKPM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HONJDHHEFMM_DOLJOGBMKPM_OFFSET))(this);
	}
};
