#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LAONKOJMLJF_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LAONKOJMLJF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16952080)
#define LAONKOJMLJF_CHJMLEJJHIL_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define LAONKOJMLJF_EOLKNOJKCPA_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LAONKOJMLJF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LAONKOJMLJF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LAONKOJMLJF_GLMKILBKBIB_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define LAONKOJMLJF_KABIGKGOMOC_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LAONKOJMLJF_LDDLBKMBMAO_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LAONKOJMLJF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LAONKOJMLJF_TypeDefinitionIndex = 12866;

struct alignas(4) LAONKOJMLJF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAONKOJMLJF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 KABIGKGOMOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_KABIGKGOMOC_OFFSET))(this);
	}

	::System::String* EOLKNOJKCPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_EOLKNOJKCPA_OFFSET))(this);
	}

	::System::String* CHJMLEJJHIL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_CHJMLEJJHIL_OFFSET))(this);
	}

	/*
	::LAONKOJMLJF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LAONKOJMLJF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LAONKOJMLJF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LAONKOJMLJF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LAONKOJMLJF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LAONKOJMLJF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GLMKILBKBIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_GLMKILBKBIB_OFFSET))(this);
	}

	::System::Int32 LDDLBKMBMAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LAONKOJMLJF_LDDLBKMBMAO_OFFSET))(this);
	}
};
