#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PDAJNAOCBAG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1F15F270)
#define PDAJNAOCBAG_EHNHBHBMOHM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PDAJNAOCBAG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PDAJNAOCBAG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PDAJNAOCBAG_HCCPKAILFHP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PDAJNAOCBAG_JMKELIMJFOM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PDAJNAOCBAG_JPNHGJGENLD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define PDAJNAOCBAG_LCONKPGHGFG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PDAJNAOCBAG_LHCMGCEINMH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define PDAJNAOCBAG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PDAJNAOCBAG_TypeDefinitionIndex = 14741;

struct alignas(4) PDAJNAOCBAG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDAJNAOCBAG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JPNHGJGENLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_JPNHGJGENLD_OFFSET))(this);
	}

	::System::Int32 EHNHBHBMOHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_EHNHBHBMOHM_OFFSET))(this);
	}

	/*
	static ::PDAJNAOCBAG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PDAJNAOCBAG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 LCONKPGHGFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_LCONKPGHGFG_OFFSET))(this);
	}

	::System::Int32 JMKELIMJFOM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_JMKELIMJFOM_OFFSET))(this);
	}

	::System::Int32 LHCMGCEINMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_LHCMGCEINMH_OFFSET))(this);
	}

	/*
	::PDAJNAOCBAG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PDAJNAOCBAG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HCCPKAILFHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PDAJNAOCBAG_HCCPKAILFHP_OFFSET))(this);
	}
};
