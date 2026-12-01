#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDKGJGLKIBB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x163730F0)
#define IDKGJGLKIBB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDKGJGLKIBB_EIJFMIHJJAO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IDKGJGLKIBB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDKGJGLKIBB_GCGBDEIFEKJ_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define IDKGJGLKIBB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDKGJGLKIBB_GIAKFBCGDLD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IDKGJGLKIBB_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IDKGJGLKIBB_KKCKCJBGAAN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IDKGJGLKIBB_MDKMPLKLFPJ_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define IDKGJGLKIBB_NKNFJKPPCEK_OFFSET UNITYSDK_OFFSET(0x79F410)
#define IDKGJGLKIBB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDKGJGLKIBB_TypeDefinitionIndex = 17951;

struct alignas(4) IDKGJGLKIBB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDKGJGLKIBB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* GCGBDEIFEKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_GCGBDEIFEKJ_OFFSET))(this);
	}

	::System::String* GIAKFBCGDLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_GIAKFBCGDLD_OFFSET))(this);
	}

	::System::String* KKCKCJBGAAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_KKCKCJBGAAN_OFFSET))(this);
	}

	/*
	static ::IDKGJGLKIBB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IDKGJGLKIBB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* MDKMPLKLFPJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_MDKMPLKLFPJ_OFFSET))(this);
	}

	::System::String* EIJFMIHJJAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_EIJFMIHJJAO_OFFSET))(this);
	}

	/*
	::IDKGJGLKIBB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDKGJGLKIBB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::String* NKNFJKPPCEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDKGJGLKIBB_NKNFJKPPCEK_OFFSET))(this);
	}
};
