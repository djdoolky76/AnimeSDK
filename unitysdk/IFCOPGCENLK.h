#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IFCOPGCENLK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1694EC70)
#define IFCOPGCENLK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IFCOPGCENLK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IFCOPGCENLK_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define IFCOPGCENLK_IAMBGAAKNNL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IFCOPGCENLK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IFCOPGCENLK_MHKAMOCJDOD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define IFCOPGCENLK_MMNAHFIGKCO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define IFCOPGCENLK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IFCOPGCENLK_TypeDefinitionIndex = 17811;

struct alignas(4) IFCOPGCENLK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFCOPGCENLK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IFCOPGCENLK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IFCOPGCENLK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IFCOPGCENLK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::IFCOPGCENLK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IFCOPGCENLK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IFCOPGCENLK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MMNAHFIGKCO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_MMNAHFIGKCO_OFFSET))(this);
	}

	::System::Int32 IAMBGAAKNNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_IAMBGAAKNNL_OFFSET))(this);
	}

	::System::String* MHKAMOCJDOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IFCOPGCENLK_MHKAMOCJDOD_OFFSET))(this);
	}
};
