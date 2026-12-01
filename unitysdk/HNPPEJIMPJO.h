#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HNPPEJIMPJO_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HNPPEJIMPJO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D3D390)
#define HNPPEJIMPJO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HNPPEJIMPJO_DOGONOAHLCC_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define HNPPEJIMPJO_DPCNHOEHALO_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HNPPEJIMPJO_EIBOGLAKFAN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HNPPEJIMPJO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HNPPEJIMPJO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HNPPEJIMPJO_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define HNPPEJIMPJO_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x796130)
#define HNPPEJIMPJO_LBLCOAOLBEA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HNPPEJIMPJO_LFCCFCPJMNL_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HNPPEJIMPJO_MOFJHAGMHPI_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define HNPPEJIMPJO_PHBGMEMPGLG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HNPPEJIMPJO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HNPPEJIMPJO_TypeDefinitionIndex = 10898;

struct alignas(4) HNPPEJIMPJO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNPPEJIMPJO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::HNPPEJIMPJO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HNPPEJIMPJO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LBLCOAOLBEA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_LBLCOAOLBEA_OFFSET))(this);
	}

	::System::String* EIBOGLAKFAN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_EIBOGLAKFAN_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::String* MOFJHAGMHPI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_MOFJHAGMHPI_OFFSET))(this);
	}

	::System::String* DOGONOAHLCC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_DOGONOAHLCC_OFFSET))(this);
	}

	::System::Int32 LFCCFCPJMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_LFCCFCPJMNL_OFFSET))(this);
	}

	::System::Int32 PHBGMEMPGLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_PHBGMEMPGLG_OFFSET))(this);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_HDBDPOJPCAG_OFFSET))(this);
	}

	/*
	static ::HNPPEJIMPJO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HNPPEJIMPJO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DPCNHOEHALO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_DPCNHOEHALO_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HNPPEJIMPJO_JONMICJOGHF_OFFSET))(this);
	}
};
