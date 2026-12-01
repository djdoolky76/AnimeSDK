#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EOJBJKPACNO_AKIDFPKKCFC_OFFSET UNITYSDK_OFFSET(0x7A8880)
#define EOJBJKPACNO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6C76D0)
#define EOJBJKPACNO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EOJBJKPACNO_DMENMDFPNDP_OFFSET UNITYSDK_OFFSET(0x7D2870)
#define EOJBJKPACNO_FCEALEBGLCB_OFFSET UNITYSDK_OFFSET(0x7B87A0)
#define EOJBJKPACNO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EOJBJKPACNO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EOJBJKPACNO_INJNHLLMNGL_OFFSET UNITYSDK_OFFSET(0x7A8770)
#define EOJBJKPACNO_IPCPMHJNCOE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EOJBJKPACNO_KJJKGMPFAFM_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define EOJBJKPACNO_KOAMHPIFLNE_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define EOJBJKPACNO_NNPONMBGDCC_OFFSET UNITYSDK_OFFSET(0x828E70)
#define EOJBJKPACNO_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define EOJBJKPACNO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EOJBJKPACNO_TypeDefinitionIndex = 14264;

struct alignas(4) EOJBJKPACNO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOJBJKPACNO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* KOAMHPIFLNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_KOAMHPIFLNE_OFFSET))(this);
	}

	::System::UInt64 INJNHLLMNGL()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_INJNHLLMNGL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::UInt64 NNPONMBGDCC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_NNPONMBGDCC_OFFSET))(this);
	}

	::System::UInt64 AKIDFPKKCFC()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_AKIDFPKKCFC_OFFSET))(this);
	}

	/*
	::EOJBJKPACNO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EOJBJKPACNO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EOJBJKPACNO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EOJBJKPACNO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EOJBJKPACNO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EOJBJKPACNO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KJJKGMPFAFM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_KJJKGMPFAFM_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::UInt64 DMENMDFPNDP()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_DMENMDFPNDP_OFFSET))(this);
	}

	::System::UInt64 FCEALEBGLCB()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_FCEALEBGLCB_OFFSET))(this);
	}

	::System::Int32 IPCPMHJNCOE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EOJBJKPACNO_IPCPMHJNCOE_OFFSET))(this);
	}
};
