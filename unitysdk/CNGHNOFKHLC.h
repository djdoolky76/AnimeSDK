#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CNGHNOFKHLC_BIKDELMINLP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define CNGHNOFKHLC_DBLDPEOFMBD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define CNGHNOFKHLC_EMIFMICIEIO_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define CNGHNOFKHLC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CNGHNOFKHLC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CNGHNOFKHLC_GMLAPGLEAGM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define CNGHNOFKHLC_GOCCJKAHHFG_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define CNGHNOFKHLC_HJDKNIFHLCI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CNGHNOFKHLC_MFACIIAAHAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CNGHNOFKHLC_NPBBEKLCCFA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define CNGHNOFKHLC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CNGHNOFKHLC_TypeDefinitionIndex = 13193;

struct alignas(4) CNGHNOFKHLC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGHNOFKHLC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GOCCJKAHHFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_GOCCJKAHHFG_OFFSET))(this);
	}

	/*
	::CNGHNOFKHLC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CNGHNOFKHLC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BIKDELMINLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_BIKDELMINLP_OFFSET))(this);
	}

	::System::String* DBLDPEOFMBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_DBLDPEOFMBD_OFFSET))(this);
	}

	::System::String* GMLAPGLEAGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_GMLAPGLEAGM_OFFSET))(this);
	}

	::System::Int32 HJDKNIFHLCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_HJDKNIFHLCI_OFFSET))(this);
	}

	::System::Boolean EMIFMICIEIO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_EMIFMICIEIO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* NPBBEKLCCFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_NPBBEKLCCFA_OFFSET))(this);
	}

	::System::String* MFACIIAAHAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CNGHNOFKHLC_MFACIIAAHAG_OFFSET))(this);
	}
};
