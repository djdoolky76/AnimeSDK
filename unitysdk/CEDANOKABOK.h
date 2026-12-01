#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CEDANOKABOK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17ADE490)
#define CEDANOKABOK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CEDANOKABOK_FBDLGNDCLGE_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define CEDANOKABOK_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define CEDANOKABOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CEDANOKABOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CEDANOKABOK_HALLEEEOPFB_OFFSET UNITYSDK_OFFSET(0x79B430)
#define CEDANOKABOK_KJJJACBJIAE_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define CEDANOKABOK_OBFFHAJHGMB_OFFSET UNITYSDK_OFFSET(0x7A8260)
#define CEDANOKABOK_PLKLJLBKGIL_OFFSET UNITYSDK_OFFSET(0x79B350)
#define CEDANOKABOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CEDANOKABOK_TypeDefinitionIndex = 14626;

struct alignas(4) CEDANOKABOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEDANOKABOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean PLKLJLBKGIL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CEDANOKABOK_PLKLJLBKGIL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FBDLGNDCLGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_FBDLGNDCLGE_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_FEECADKINPO_OFFSET))(this);
	}

	/*
	::CEDANOKABOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CEDANOKABOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CEDANOKABOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HALLEEEOPFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_HALLEEEOPFB_OFFSET))(this);
	}

	::System::Boolean OBFFHAJHGMB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + CEDANOKABOK_OBFFHAJHGMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::CEDANOKABOK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CEDANOKABOK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CEDANOKABOK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KJJJACBJIAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDANOKABOK_KJJJACBJIAE_OFFSET))(this);
	}
};
