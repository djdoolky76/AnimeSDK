#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LEFOMHDHNKN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HGIKPDJKJJP_ADEAAHPPBDL_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define HGIKPDJKJJP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1454E320)
#define HGIKPDJKJJP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define HGIKPDJKJJP_CAPOODFNPIC_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define HGIKPDJKJJP_CCIIKLNHJJP_OFFSET UNITYSDK_OFFSET(0x7A81E0)
#define HGIKPDJKJJP_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HGIKPDJKJJP_EHEBDOFGOEC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HGIKPDJKJJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HGIKPDJKJJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HGIKPDJKJJP_GOANCPJOMNP_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define HGIKPDJKJJP_GPAFEBIIKHD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HGIKPDJKJJP_GPGHODAFCIE_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define HGIKPDJKJJP_HJPBJDFNHOJ_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define HGIKPDJKJJP_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HGIKPDJKJJP_KJACHCJMDOJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define HGIKPDJKJJP_LCOCKCEJKFA_OFFSET UNITYSDK_OFFSET(0x7A8140)
#define HGIKPDJKJJP_NFKBKACDKNN_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define HGIKPDJKJJP_OGACJJKIOEK_OFFSET UNITYSDK_OFFSET(0x79B430)
#define HGIKPDJKJJP_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define HGIKPDJKJJP_PDJDHBABANC_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define HGIKPDJKJJP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HGIKPDJKJJP_TypeDefinitionIndex = 12498;

struct alignas(4) HGIKPDJKJJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGIKPDJKJJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CAPOODFNPIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_CAPOODFNPIC_OFFSET))(this);
	}

	::System::Boolean GOANCPJOMNP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_GOANCPJOMNP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	::HGIKPDJKJJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HGIKPDJKJJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_JONMICJOGHF_OFFSET))(this);
	}

	::System::String* GPAFEBIIKHD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_GPAFEBIIKHD_OFFSET))(this);
	}

	::System::String* NFKBKACDKNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_NFKBKACDKNN_OFFSET))(this);
	}

	::System::Boolean LCOCKCEJKFA(::System::Int32 NGPKCPFNILA, ::LEFOMHDHNKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LEFOMHDHNKN&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_LCOCKCEJKFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CCIIKLNHJJP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_CCIIKLNHJJP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::HGIKPDJKJJP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HGIKPDJKJJP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::Int32 PDJDHBABANC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_PDJDHBABANC_OFFSET))(this);
	}

	::System::String* EHEBDOFGOEC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_EHEBDOFGOEC_OFFSET))(this);
	}

	::System::Boolean ADEAAHPPBDL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_ADEAAHPPBDL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean GPGHODAFCIE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_GPGHODAFCIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 KJACHCJMDOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_KJACHCJMDOJ_OFFSET))(this);
	}

	::System::Int32 OGACJJKIOEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_OGACJJKIOEK_OFFSET))(this);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_DGDFHKMPLCL_OFFSET))(this);
	}

	::System::Int32 HJPBJDFNHOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HGIKPDJKJJP_HJPBJDFNHOJ_OFFSET))(this);
	}
};
