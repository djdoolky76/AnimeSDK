#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BNGHGKKCHCI_AAAOKEFIDEN_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BNGHGKKCHCI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149D3BF0)
#define BNGHGKKCHCI_EKJBKNHJNBH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BNGHGKKCHCI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BNGHGKKCHCI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BNGHGKKCHCI_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BNGHGKKCHCI_NGJHIFBNHJC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BNGHGKKCHCI_NPDBPFDNENM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BNGHGKKCHCI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BNGHGKKCHCI_TypeDefinitionIndex = 12707;

struct alignas(4) BNGHGKKCHCI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNGHGKKCHCI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NGJHIFBNHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_NGJHIFBNHJC_OFFSET))(this);
	}

	/*
	::BNGHGKKCHCI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BNGHGKKCHCI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NPDBPFDNENM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_NPDBPFDNENM_OFFSET))(this);
	}

	/*
	static ::BNGHGKKCHCI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BNGHGKKCHCI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 AAAOKEFIDEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_AAAOKEFIDEN_OFFSET))(this);
	}

	::System::String* EKJBKNHJNBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNGHGKKCHCI_EKJBKNHJNBH_OFFSET))(this);
	}
};
