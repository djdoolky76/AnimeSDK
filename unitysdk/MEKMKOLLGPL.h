#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MEKMKOLLGPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1744EFC0)
#define MEKMKOLLGPL_BGCFMKFHNOH_OFFSET UNITYSDK_OFFSET(0x7A96D0)
#define MEKMKOLLGPL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MEKMKOLLGPL_COKCANCHMEB_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MEKMKOLLGPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEKMKOLLGPL_FKBAMDEPNBE_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define MEKMKOLLGPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEKMKOLLGPL_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MEKMKOLLGPL_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define MEKMKOLLGPL_NCHBKJMBMLN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define MEKMKOLLGPL_NHABBBCIABD_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define MEKMKOLLGPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEKMKOLLGPL_TypeDefinitionIndex = 14262;

struct alignas(4) MEKMKOLLGPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEKMKOLLGPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 COKCANCHMEB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_COKCANCHMEB_OFFSET))(this);
	}

	/*
	::MEKMKOLLGPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEKMKOLLGPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::MEKMKOLLGPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MEKMKOLLGPL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NCHBKJMBMLN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_NCHBKJMBMLN_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 FKBAMDEPNBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_FKBAMDEPNBE_OFFSET))(this);
	}

	::System::Int32 NHABBBCIABD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_NHABBBCIABD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Boolean BGCFMKFHNOH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + MEKMKOLLGPL_BGCFMKFHNOH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
