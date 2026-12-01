#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FPPGNOMPDIG_ABENHKDFLHN_OFFSET UNITYSDK_OFFSET(0x79B560)
#define FPPGNOMPDIG_BFBPKNAPAEM_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define FPPGNOMPDIG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPPGNOMPDIG_CJCOONKABIP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FPPGNOMPDIG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPPGNOMPDIG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPPGNOMPDIG_GKPGKONBLKG_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define FPPGNOMPDIG_IKCJLHKKICL_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define FPPGNOMPDIG_LKPKJCJHEIL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FPPGNOMPDIG_PBGJEFGBKGI_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FPPGNOMPDIG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPPGNOMPDIG_TypeDefinitionIndex = 11514;

struct alignas(4) FPPGNOMPDIG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPGNOMPDIG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IKCJLHKKICL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_IKCJLHKKICL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ABENHKDFLHN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_ABENHKDFLHN_OFFSET))(this);
	}

	::System::Int32 PBGJEFGBKGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_PBGJEFGBKGI_OFFSET))(this);
	}

	::System::Int32 LKPKJCJHEIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_LKPKJCJHEIL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GKPGKONBLKG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_GKPGKONBLKG_OFFSET))(this);
	}

	/*
	::FPPGNOMPDIG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPPGNOMPDIG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean BFBPKNAPAEM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_BFBPKNAPAEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CJCOONKABIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPPGNOMPDIG_CJCOONKABIP_OFFSET))(this);
	}
};
