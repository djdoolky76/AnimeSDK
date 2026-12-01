#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ONJDGCGDHKE_AFKKMLGOLNF_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define ONJDGCGDHKE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F72EED0)
#define ONJDGCGDHKE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONJDGCGDHKE_CEAIBKDJJFM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define ONJDGCGDHKE_DOGHODHNIAI_OFFSET UNITYSDK_OFFSET(0x79B270)
#define ONJDGCGDHKE_ELKLAKACDEK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define ONJDGCGDHKE_FAOHKEPBBBM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define ONJDGCGDHKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONJDGCGDHKE_FPHHKOMFGBI_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define ONJDGCGDHKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONJDGCGDHKE_HBDJKOILCLM_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ONJDGCGDHKE_LCALHBLKDGM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ONJDGCGDHKE_OHDHHNNJBJE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define ONJDGCGDHKE_OPHIHLMPGIM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ONJDGCGDHKE_PEGDFCLBDEH_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ONJDGCGDHKE_PIHNGCKOGGB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define ONJDGCGDHKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONJDGCGDHKE_TypeDefinitionIndex = 10310;

struct alignas(4) ONJDGCGDHKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJDGCGDHKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean DOGHODHNIAI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_DOGHODHNIAI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* OPHIHLMPGIM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_OPHIHLMPGIM_OFFSET))(this);
	}

	/*
	::ONJDGCGDHKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONJDGCGDHKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LCALHBLKDGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_LCALHBLKDGM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* OHDHHNNJBJE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_OHDHHNNJBJE_OFFSET))(this);
	}

	::System::Boolean FPHHKOMFGBI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_FPHHKOMFGBI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* CEAIBKDJJFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_CEAIBKDJJFM_OFFSET))(this);
	}

	::System::Int32 FAOHKEPBBBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_FAOHKEPBBBM_OFFSET))(this);
	}

	::System::Int32 HBDJKOILCLM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_HBDJKOILCLM_OFFSET))(this);
	}

	/*
	static ::ONJDGCGDHKE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONJDGCGDHKE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PIHNGCKOGGB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_PIHNGCKOGGB_OFFSET))(this);
	}

	::System::Int32 PEGDFCLBDEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_PEGDFCLBDEH_OFFSET))(this);
	}

	::System::Boolean ELKLAKACDEK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_ELKLAKACDEK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AFKKMLGOLNF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJDGCGDHKE_AFKKMLGOLNF_OFFSET))(this);
	}
};
