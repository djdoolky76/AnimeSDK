#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DMMFEFOOMNL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149E8010)
#define DMMFEFOOMNL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DMMFEFOOMNL_CEMOHNHGDAJ_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define DMMFEFOOMNL_CJPIDECDHPA_OFFSET UNITYSDK_OFFSET(0x79B430)
#define DMMFEFOOMNL_EFJNMPGGGDG_OFFSET UNITYSDK_OFFSET(0x7A2670)
#define DMMFEFOOMNL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DMMFEFOOMNL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DMMFEFOOMNL_NAALJCADMFN_OFFSET UNITYSDK_OFFSET(0x79B270)
#define DMMFEFOOMNL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DMMFEFOOMNL_TypeDefinitionIndex = 13752;

struct alignas(4) DMMFEFOOMNL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMFEFOOMNL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CJPIDECDHPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_CJPIDECDHPA_OFFSET))(this);
	}

	::System::Boolean NAALJCADMFN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_NAALJCADMFN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 CEMOHNHGDAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_CEMOHNHGDAJ_OFFSET))(this);
	}

	::System::Boolean EFJNMPGGGDG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_EFJNMPGGGDG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::DMMFEFOOMNL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DMMFEFOOMNL(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::DMMFEFOOMNL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DMMFEFOOMNL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DMMFEFOOMNL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
