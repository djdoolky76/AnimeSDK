#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FEFLBADFFDI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145B2F50)
#define FEFLBADFFDI_DFHIOACCBLP_OFFSET UNITYSDK_OFFSET(0x79B270)
#define FEFLBADFFDI_FBDFICPMKDM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define FEFLBADFFDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FEFLBADFFDI_FMOCKNBLGJL_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define FEFLBADFFDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FEFLBADFFDI_JHNFBNMHKKK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FEFLBADFFDI_KBCFKBLNGDJ_OFFSET UNITYSDK_OFFSET(0x79B350)
#define FEFLBADFFDI_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FEFLBADFFDI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FEFLBADFFDI_TypeDefinitionIndex = 13950;

struct alignas(4) FEFLBADFFDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFLBADFFDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEFLBADFFDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFLBADFFDI_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	::FEFLBADFFDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FEFLBADFFDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FEFLBADFFDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 JHNFBNMHKKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFLBADFFDI_JHNFBNMHKKK_OFFSET))(this);
	}

	/*
	static ::FEFLBADFFDI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FEFLBADFFDI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FEFLBADFFDI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 FMOCKNBLGJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFLBADFFDI_FMOCKNBLGJL_OFFSET))(this);
	}

	::System::Boolean DFHIOACCBLP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FEFLBADFFDI_DFHIOACCBLP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean KBCFKBLNGDJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FEFLBADFFDI_KBCFKBLNGDJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FBDFICPMKDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FEFLBADFFDI_FBDFICPMKDM_OFFSET))(this);
	}
};
