#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/IKLILPJBEIO.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EMJIHFAHDOD_BEFKPMNNFPJ_OFFSET UNITYSDK_OFFSET(0x852680)
#define EMJIHFAHDOD_BJIBBOIKHID_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define EMJIHFAHDOD_EGIBPADPDBJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define EMJIHFAHDOD_EINHPFJMCOC_OFFSET UNITYSDK_OFFSET(0x79F390)
#define EMJIHFAHDOD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EMJIHFAHDOD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMJIHFAHDOD_KEFICHFPGJM_OFFSET UNITYSDK_OFFSET(0x809020)
#define EMJIHFAHDOD_KJLFOIGNKAG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define EMJIHFAHDOD_MHJCPLMCLPB_OFFSET UNITYSDK_OFFSET(0x7D5B10)
#define EMJIHFAHDOD_OBDANPDOOFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EMJIHFAHDOD_ODDMDBGMKFG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define EMJIHFAHDOD_OHGGDFOPPMC_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define EMJIHFAHDOD_PMECPPJDAGK_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define EMJIHFAHDOD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EMJIHFAHDOD_TypeDefinitionIndex = 13457;

struct alignas(4) EMJIHFAHDOD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMJIHFAHDOD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::UInt64 MHJCPLMCLPB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_MHJCPLMCLPB_OFFSET))(this);
	}

	::System::Boolean KEFICHFPGJM(::System::Int32 NGPKCPFNILA, ::IKLILPJBEIO& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::IKLILPJBEIO&))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_KEFICHFPGJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PMECPPJDAGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_PMECPPJDAGK_OFFSET))(this);
	}

	::System::Int32 ODDMDBGMKFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_ODDMDBGMKFG_OFFSET))(this);
	}

	::System::Int32 OBDANPDOOFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_OBDANPDOOFP_OFFSET))(this);
	}

	/*
	::EMJIHFAHDOD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMJIHFAHDOD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* EINHPFJMCOC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_EINHPFJMCOC_OFFSET))(this);
	}

	::System::Int32 OHGGDFOPPMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_OHGGDFOPPMC_OFFSET))(this);
	}

	::System::UInt64 BEFKPMNNFPJ()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_BEFKPMNNFPJ_OFFSET))(this);
	}

	::System::Int32 BJIBBOIKHID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_BJIBBOIKHID_OFFSET))(this);
	}

	::System::Int32 EGIBPADPDBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_EGIBPADPDBJ_OFFSET))(this);
	}

	::System::String* KJLFOIGNKAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJIHFAHDOD_KJLFOIGNKAG_OFFSET))(this);
	}
};
