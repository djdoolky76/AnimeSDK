#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LLJGKEHIDHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LLJGKEHIDHP_CAAJEIOLPPP_OFFSET UNITYSDK_OFFSET(0x79BF60)
#define LLJGKEHIDHP_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LLJGKEHIDHP_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define LLJGKEHIDHP_FBMOMDCIPGK_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LLJGKEHIDHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LLJGKEHIDHP_FNAPKMMJCIN_OFFSET UNITYSDK_OFFSET(0x79C190)
#define LLJGKEHIDHP_GCLDBDBKPBO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LLJGKEHIDHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LLJGKEHIDHP_ICEABOBDOHD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LLJGKEHIDHP_JPDDLCJENPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LLJGKEHIDHP_KMIBGKGABFD_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define LLJGKEHIDHP_NCNLBIFIHKC_OFFSET UNITYSDK_OFFSET(0x79F730)
#define LLJGKEHIDHP_NOPLEKJOHFC_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define LLJGKEHIDHP_OENMPGIJBLB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LLJGKEHIDHP_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LLJGKEHIDHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LLJGKEHIDHP_TypeDefinitionIndex = 17941;

struct alignas(4) LLJGKEHIDHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLJGKEHIDHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KMIBGKGABFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_KMIBGKGABFD_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_PBNLNLFPBHJ_OFFSET))(this);
	}

	::System::Boolean CAAJEIOLPPP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_CAAJEIOLPPP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OENMPGIJBLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_OENMPGIJBLB_OFFSET))(this);
	}

	::System::String* GCLDBDBKPBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_GCLDBDBKPBO_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 JPDDLCJENPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_JPDDLCJENPO_OFFSET))(this);
	}

	::System::Int32 ICEABOBDOHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_ICEABOBDOHD_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	::LLJGKEHIDHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LLJGKEHIDHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NCNLBIFIHKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_NCNLBIFIHKC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FBMOMDCIPGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_FBMOMDCIPGK_OFFSET))(this);
	}

	::System::Int32 FNAPKMMJCIN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_FNAPKMMJCIN_OFFSET))(this);
	}

	::System::Int32 NOPLEKJOHFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LLJGKEHIDHP_NOPLEKJOHFC_OFFSET))(this);
	}
};
