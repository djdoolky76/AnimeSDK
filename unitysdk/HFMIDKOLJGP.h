#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/LEFOMHDHNKN.h"
#include "unitysdk/PFHGNGKELGN.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HFMIDKOLJGP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C29C30)
#define HFMIDKOLJGP_AMLJEOIEDEA_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define HFMIDKOLJGP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HFMIDKOLJGP_CAPOODFNPIC_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define HFMIDKOLJGP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HFMIDKOLJGP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HFMIDKOLJGP_GPGHODAFCIE_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define HFMIDKOLJGP_HFKOEMMMJDL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define HFMIDKOLJGP_ICDLKJAMKJM_OFFSET UNITYSDK_OFFSET(0x811810)
#define HFMIDKOLJGP_KJACHCJMDOJ_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define HFMIDKOLJGP_LCOCKCEJKFA_OFFSET UNITYSDK_OFFSET(0x8118B0)
#define HFMIDKOLJGP_NLFDMKIGLHE_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define HFMIDKOLJGP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HFMIDKOLJGP_TypeDefinitionIndex = 13493;

struct alignas(4) HFMIDKOLJGP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFMIDKOLJGP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KJACHCJMDOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_KJACHCJMDOJ_OFFSET))(this);
	}

	::System::Int32 HFKOEMMMJDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_HFKOEMMMJDL_OFFSET))(this);
	}

	::System::Int32 NLFDMKIGLHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_NLFDMKIGLHE_OFFSET))(this);
	}

	::System::Boolean ICDLKJAMKJM(::System::Int32 NGPKCPFNILA, ::PFHGNGKELGN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::PFHGNGKELGN&))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_ICDLKJAMKJM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean LCOCKCEJKFA(::System::Int32 NGPKCPFNILA, ::LEFOMHDHNKN& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::LEFOMHDHNKN&))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_LCOCKCEJKFA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean AMLJEOIEDEA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_AMLJEOIEDEA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CAPOODFNPIC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_CAPOODFNPIC_OFFSET))(this);
	}

	/*
	static ::HFMIDKOLJGP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HFMIDKOLJGP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean GPGHODAFCIE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_GPGHODAFCIE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::HFMIDKOLJGP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HFMIDKOLJGP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HFMIDKOLJGP_BHPEICEOEGE_OFFSET))(this);
	}
};
