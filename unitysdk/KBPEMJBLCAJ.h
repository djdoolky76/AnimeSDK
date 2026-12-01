#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBPEMJBLCAJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C3BD30)
#define KBPEMJBLCAJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBPEMJBLCAJ_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KBPEMJBLCAJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBPEMJBLCAJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBPEMJBLCAJ_LGBFOFOCBFF_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KBPEMJBLCAJ_MMFHCOCKFKC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KBPEMJBLCAJ_OJFKPEDAACJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KBPEMJBLCAJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBPEMJBLCAJ_TypeDefinitionIndex = 14190;

struct alignas(4) KBPEMJBLCAJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LGBFOFOCBFF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_LGBFOFOCBFF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::KBPEMJBLCAJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KBPEMJBLCAJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MMFHCOCKFKC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_MMFHCOCKFKC_OFFSET))(this);
	}

	::System::String* OJFKPEDAACJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_OJFKPEDAACJ_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_EKJBKNHJNBH_OFFSET))(this);
	}

	/*
	::KBPEMJBLCAJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBPEMJBLCAJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBPEMJBLCAJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
