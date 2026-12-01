#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFIJHPCNEHH_AMIDNDDKBKB_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LFIJHPCNEHH_AOIBOOOHFIG_OFFSET UNITYSDK_OFFSET(0x796130)
#define LFIJHPCNEHH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LFIJHPCNEHH_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LFIJHPCNEHH_EBBNKKHLLJL_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define LFIJHPCNEHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFIJHPCNEHH_FMNCHACCMPN_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define LFIJHPCNEHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFIJHPCNEHH_GLCFOJHFBHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LFIJHPCNEHH_IAEDKCPAOPF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFIJHPCNEHH_IMDJMHPHDLL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LFIJHPCNEHH_JLIKMLJLBFP_OFFSET UNITYSDK_OFFSET(0x7A8E00)
#define LFIJHPCNEHH_LBNLOMMKDEJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LFIJHPCNEHH_OEGIOGBGIDJ_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LFIJHPCNEHH_OHEENFNCBKK_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LFIJHPCNEHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFIJHPCNEHH_TypeDefinitionIndex = 10436;

struct alignas(4) LFIJHPCNEHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFIJHPCNEHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOIBOOOHFIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_AOIBOOOHFIG_OFFSET))(this);
	}

	::System::Int32 GLCFOJHFBHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_GLCFOJHFBHF_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 AMIDNDDKBKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_AMIDNDDKBKB_OFFSET))(this);
	}

	::System::Int32 IAEDKCPAOPF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_IAEDKCPAOPF_OFFSET))(this);
	}

	::System::Int32 FMNCHACCMPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_FMNCHACCMPN_OFFSET))(this);
	}

	::System::Int32 OHEENFNCBKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_OHEENFNCBKK_OFFSET))(this);
	}

	::System::Int32 LBNLOMMKDEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_LBNLOMMKDEJ_OFFSET))(this);
	}

	::System::Boolean JLIKMLJLBFP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_JLIKMLJLBFP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EBBNKKHLLJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_EBBNKKHLLJL_OFFSET))(this);
	}

	/*
	::LFIJHPCNEHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFIJHPCNEHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OEGIOGBGIDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_OEGIOGBGIDJ_OFFSET))(this);
	}

	::System::String* BHPEICEOEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* IMDJMHPHDLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFIJHPCNEHH_IMDJMHPHDLL_OFFSET))(this);
	}
};
