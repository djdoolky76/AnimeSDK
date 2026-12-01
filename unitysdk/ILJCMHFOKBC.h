#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/MBEJEDDNLOH.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ILJCMHFOKBC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E11F30)
#define ILJCMHFOKBC_BCDHOFAEGGO_OFFSET UNITYSDK_OFFSET(0x809020)
#define ILJCMHFOKBC_BDHFLBLHOHH_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define ILJCMHFOKBC_BFOCIGFKBCB_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ILJCMHFOKBC_CKDOIHNNKKD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ILJCMHFOKBC_DGFBDGLIMEJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ILJCMHFOKBC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILJCMHFOKBC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILJCMHFOKBC_GHOHBJIOOFO_OFFSET UNITYSDK_OFFSET(0x818030)
#define ILJCMHFOKBC_IKCJEJJAFDE_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ILJCMHFOKBC_JFDENMLIOLE_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ILJCMHFOKBC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILJCMHFOKBC_TypeDefinitionIndex = 11418;

struct alignas(4) ILJCMHFOKBC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILJCMHFOKBC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean GHOHBJIOOFO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_GHOHBJIOOFO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BCDHOFAEGGO(::System::Int32 NGPKCPFNILA, ::MBEJEDDNLOH& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::MBEJEDDNLOH&))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_BCDHOFAEGGO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BDHFLBLHOHH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_BDHFLBLHOHH_OFFSET))(this);
	}

	/*
	::ILJCMHFOKBC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILJCMHFOKBC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DGFBDGLIMEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_DGFBDGLIMEJ_OFFSET))(this);
	}

	::System::String* IKCJEJJAFDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_IKCJEJJAFDE_OFFSET))(this);
	}

	/*
	static ::ILJCMHFOKBC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ILJCMHFOKBC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFOCIGFKBCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_BFOCIGFKBCB_OFFSET))(this);
	}

	::System::String* JFDENMLIOLE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_JFDENMLIOLE_OFFSET))(this);
	}

	::System::String* CKDOIHNNKKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILJCMHFOKBC_CKDOIHNNKKD_OFFSET))(this);
	}
};
