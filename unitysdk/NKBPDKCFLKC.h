#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NKBPDKCFLKC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA12070)
#define NKBPDKCFLKC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NKBPDKCFLKC_CAJCIKHEGAI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NKBPDKCFLKC_DEANBOFFDAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NKBPDKCFLKC_EJCFPDDHFMH_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define NKBPDKCFLKC_EJPFOHMCKOL_OFFSET UNITYSDK_OFFSET(0x79B560)
#define NKBPDKCFLKC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NKBPDKCFLKC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NKBPDKCFLKC_IEAGDDOCMGN_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define NKBPDKCFLKC_LCKPDLAEHPO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NKBPDKCFLKC_LFCCFCPJMNL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define NKBPDKCFLKC_PHGFOEFOAEE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define NKBPDKCFLKC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NKBPDKCFLKC_TypeDefinitionIndex = 10711;

struct alignas(4) NKBPDKCFLKC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKBPDKCFLKC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NKBPDKCFLKC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NKBPDKCFLKC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 EJCFPDDHFMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_EJCFPDDHFMH_OFFSET))(this);
	}

	/*
	::NKBPDKCFLKC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NKBPDKCFLKC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CAJCIKHEGAI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_CAJCIKHEGAI_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PHGFOEFOAEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_PHGFOEFOAEE_OFFSET))(this);
	}

	::System::Int32 EJPFOHMCKOL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_EJPFOHMCKOL_OFFSET))(this);
	}

	::System::Int32 LFCCFCPJMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_LFCCFCPJMNL_OFFSET))(this);
	}

	::System::String* DEANBOFFDAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_DEANBOFFDAG_OFFSET))(this);
	}

	::System::Boolean IEAGDDOCMGN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_IEAGDDOCMGN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* LCKPDLAEHPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NKBPDKCFLKC_LCKPDLAEHPO_OFFSET))(this);
	}
};
