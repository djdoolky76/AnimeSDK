#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DHEENGKDLGN_AOIBOOOHFIG_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DHEENGKDLGN_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DHEENGKDLGN_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DHEENGKDLGN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DHEENGKDLGN_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define DHEENGKDLGN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DHEENGKDLGN_GJDDMEKJAKO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DHEENGKDLGN_HNCFDIPFAKC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DHEENGKDLGN_IDIBECEFGOH_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define DHEENGKDLGN_LFNOCGAPFPK_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define DHEENGKDLGN_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DHEENGKDLGN_NLJOFPLMFDN_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define DHEENGKDLGN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DHEENGKDLGN_TypeDefinitionIndex = 9357;

struct alignas(4) DHEENGKDLGN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHEENGKDLGN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean IDIBECEFGOH(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + DHEENGKDLGN_IDIBECEFGOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DHEENGKDLGN_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LFNOCGAPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_LFNOCGAPFPK_OFFSET))(this);
	}

	/*
	::DHEENGKDLGN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DHEENGKDLGN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DHEENGKDLGN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::String* GJDDMEKJAKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_GJDDMEKJAKO_OFFSET))(this);
	}

	::System::Int32 NLJOFPLMFDN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_NLJOFPLMFDN_OFFSET))(this);
	}

	::System::Int32 AOIBOOOHFIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_AOIBOOOHFIG_OFFSET))(this);
	}

	::System::Int32 HNCFDIPFAKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_HNCFDIPFAKC_OFFSET))(this);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEENGKDLGN_DLPGFEAECCG_OFFSET))(this);
	}
};
