#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JKEJBJHPCIH_EEOGOEDFCGK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JKEJBJHPCIH_EJHCLEPMDBD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define JKEJBJHPCIH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JKEJBJHPCIH_FNIKNCJPNIL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define JKEJBJHPCIH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKEJBJHPCIH_IMMFNAOCPFM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define JKEJBJHPCIH_KLGENPKPLEN_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define JKEJBJHPCIH_NGLDLPJEIEL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define JKEJBJHPCIH_PKPNBCHAGEK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define JKEJBJHPCIH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKEJBJHPCIH_TypeDefinitionIndex = 14777;

struct alignas(4) JKEJBJHPCIH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKEJBJHPCIH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JKEJBJHPCIH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKEJBJHPCIH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NGLDLPJEIEL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_NGLDLPJEIEL_OFFSET))(this);
	}

	::System::Int32 EJHCLEPMDBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_EJHCLEPMDBD_OFFSET))(this);
	}

	::System::Int32 KLGENPKPLEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_KLGENPKPLEN_OFFSET))(this);
	}

	::System::Int32 IMMFNAOCPFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_IMMFNAOCPFM_OFFSET))(this);
	}

	::System::Int32 EEOGOEDFCGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_EEOGOEDFCGK_OFFSET))(this);
	}

	::System::Int32 PKPNBCHAGEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_PKPNBCHAGEK_OFFSET))(this);
	}

	::System::Int32 FNIKNCJPNIL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKEJBJHPCIH_FNIKNCJPNIL_OFFSET))(this);
	}
};
