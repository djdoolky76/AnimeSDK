#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DFCAILOOHHC_AEBPMAGHBPN_OFFSET UNITYSDK_OFFSET(0x79B690)
#define DFCAILOOHHC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16CF9B30)
#define DFCAILOOHHC_AOFAIOGEHIB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define DFCAILOOHHC_AOKOJCMGPOK_OFFSET UNITYSDK_OFFSET(0x79B560)
#define DFCAILOOHHC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DFCAILOOHHC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DFCAILOOHHC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DFCAILOOHHC_IBLAAJOLDNK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DFCAILOOHHC_MFPPELPLFBF_OFFSET UNITYSDK_OFFSET(0x79B5C0)
#define DFCAILOOHHC_MLNJGJFJKGM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DFCAILOOHHC_MOIHJDDGJCA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define DFCAILOOHHC_NACIMPBLAHB_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DFCAILOOHHC_NIEDCJANPBH_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define DFCAILOOHHC_NJJKJJGAAGE_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DFCAILOOHHC_PJBBPCOAPEG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DFCAILOOHHC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DFCAILOOHHC_TypeDefinitionIndex = 12146;

struct alignas(4) DFCAILOOHHC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFCAILOOHHC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* AOFAIOGEHIB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_AOFAIOGEHIB_OFFSET))(this);
	}

	/*
	static ::DFCAILOOHHC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DFCAILOOHHC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DFCAILOOHHC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NJJKJJGAAGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_NJJKJJGAAGE_OFFSET))(this);
	}

	::System::String* PJBBPCOAPEG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_PJBBPCOAPEG_OFFSET))(this);
	}

	/*
	::DFCAILOOHHC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DFCAILOOHHC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DFCAILOOHHC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NACIMPBLAHB(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DFCAILOOHHC_NACIMPBLAHB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* MOIHJDDGJCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_MOIHJDDGJCA_OFFSET))(this);
	}

	::System::Int32 AOKOJCMGPOK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_AOKOJCMGPOK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MLNJGJFJKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_MLNJGJFJKGM_OFFSET))(this);
	}

	::System::Boolean AEBPMAGHBPN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_AEBPMAGHBPN_OFFSET))(this);
	}

	::System::Boolean MFPPELPLFBF(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DFCAILOOHHC_MFPPELPLFBF_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean NIEDCJANPBH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_NIEDCJANPBH_OFFSET))(this);
	}

	::System::Int32 IBLAAJOLDNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DFCAILOOHHC_IBLAAJOLDNK_OFFSET))(this);
	}
};
