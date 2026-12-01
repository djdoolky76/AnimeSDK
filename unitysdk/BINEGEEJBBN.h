#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }

#define BINEGEEJBBN_AIALHCCEAFL_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define BINEGEEJBBN_BEKJBHMCEDA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BINEGEEJBBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BINEGEEJBBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BINEGEEJBBN_ICOJCJCFAMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BINEGEEJBBN_JAIGJMBGLME_OFFSET UNITYSDK_OFFSET(0x7D62A0)
#define BINEGEEJBBN_KHEGGCLHJGN_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define BINEGEEJBBN_NPOLFNPKILE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BINEGEEJBBN_OOABHNHMBPI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BINEGEEJBBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BINEGEEJBBN_TypeDefinitionIndex = 16005;

struct alignas(4) BINEGEEJBBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BINEGEEJBBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean JAIGJMBGLME(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + BINEGEEJBBN_JAIGJMBGLME_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ICOJCJCFAMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_ICOJCJCFAMK_OFFSET))(this);
	}

	::System::Int32 AIALHCCEAFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_AIALHCCEAFL_OFFSET))(this);
	}

	/*
	::BINEGEEJBBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BINEGEEJBBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BINEGEEJBBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOABHNHMBPI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_OOABHNHMBPI_OFFSET))(this);
	}

	::System::Int32 BEKJBHMCEDA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_BEKJBHMCEDA_OFFSET))(this);
	}

	::System::Int32 KHEGGCLHJGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_KHEGGCLHJGN_OFFSET))(this);
	}

	::System::Int32 NPOLFNPKILE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BINEGEEJBBN_NPOLFNPKILE_OFFSET))(this);
	}
};
