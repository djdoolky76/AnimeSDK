#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GFHNIOGGLIO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DF3300)
#define GFHNIOGGLIO_BKDIMIJHAJC_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GFHNIOGGLIO_DOKOHLFGGOM_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define GFHNIOGGLIO_EBNLCOIFGPC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GFHNIOGGLIO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GFHNIOGGLIO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFHNIOGGLIO_KJDEALBEINM_OFFSET UNITYSDK_OFFSET(0x79B350)
#define GFHNIOGGLIO_LFDFLKGOPGH_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define GFHNIOGGLIO_LLNPACPHDGG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GFHNIOGGLIO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GFHNIOGGLIO_TypeDefinitionIndex = 17475;

struct alignas(4) GFHNIOGGLIO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFHNIOGGLIO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LFDFLKGOPGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_LFDFLKGOPGH_OFFSET))(this);
	}

	/*
	::GFHNIOGGLIO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFHNIOGGLIO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean KJDEALBEINM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_KJDEALBEINM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BKDIMIJHAJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_BKDIMIJHAJC_OFFSET))(this);
	}

	/*
	static ::GFHNIOGGLIO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GFHNIOGGLIO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 DOKOHLFGGOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_DOKOHLFGGOM_OFFSET))(this);
	}

	::System::Int32 EBNLCOIFGPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_EBNLCOIFGPC_OFFSET))(this);
	}

	::System::Int32 LLNPACPHDGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFHNIOGGLIO_LLNPACPHDGG_OFFSET))(this);
	}
};
