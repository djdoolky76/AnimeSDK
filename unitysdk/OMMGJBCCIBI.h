#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OMMGJBCCIBI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OMMGJBCCIBI_BNBLACFLGAE_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define OMMGJBCCIBI_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OMMGJBCCIBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OMMGJBCCIBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OMMGJBCCIBI_JNCNJADEMHM_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define OMMGJBCCIBI_KDBPOEOBFBD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define OMMGJBCCIBI_KLJLEIDGOMD_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OMMGJBCCIBI_KPIBACBMALK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define OMMGJBCCIBI_MGEBHGIJMCM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define OMMGJBCCIBI_MKHPJNOAJCO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define OMMGJBCCIBI_OHFNDBBJJEC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OMMGJBCCIBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OMMGJBCCIBI_TypeDefinitionIndex = 10688;

struct alignas(4) OMMGJBCCIBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMMGJBCCIBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 KDBPOEOBFBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_KDBPOEOBFBD_OFFSET))(this);
	}

	/*
	::OMMGJBCCIBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OMMGJBCCIBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 MGEBHGIJMCM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_MGEBHGIJMCM_OFFSET))(this);
	}

	::System::Int32 OHFNDBBJJEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_OHFNDBBJJEC_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 KPIBACBMALK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_KPIBACBMALK_OFFSET))(this);
	}

	::System::Int32 BNBLACFLGAE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_BNBLACFLGAE_OFFSET))(this);
	}

	::System::String* JNCNJADEMHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_JNCNJADEMHM_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 KLJLEIDGOMD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_KLJLEIDGOMD_OFFSET))(this);
	}

	::System::Int32 MKHPJNOAJCO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OMMGJBCCIBI_MKHPJNOAJCO_OFFSET))(this);
	}
};
