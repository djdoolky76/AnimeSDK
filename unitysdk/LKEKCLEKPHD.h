#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LKEKCLEKPHD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16390860)
#define LKEKCLEKPHD_FAPABBJBLJK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LKEKCLEKPHD_FHMMAFFFHKA_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define LKEKCLEKPHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LKEKCLEKPHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LKEKCLEKPHD_LHBNEPHBKBF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define LKEKCLEKPHD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LKEKCLEKPHD_TypeDefinitionIndex = 11932;

struct alignas(4) LKEKCLEKPHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKEKCLEKPHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LKEKCLEKPHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LKEKCLEKPHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LHBNEPHBKBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_LHBNEPHBKBF_OFFSET))(this);
	}

	/*
	static ::LKEKCLEKPHD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LKEKCLEKPHD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FAPABBJBLJK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_FAPABBJBLJK_OFFSET))(this);
	}

	::System::Boolean FHMMAFFFHKA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + LKEKCLEKPHD_FHMMAFFFHKA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
