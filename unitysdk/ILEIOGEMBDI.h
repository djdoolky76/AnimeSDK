#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ILEIOGEMBDI_AJBIAIHFMGG_OFFSET UNITYSDK_OFFSET(0x796130)
#define ILEIOGEMBDI_BCDDECODDJN_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define ILEIOGEMBDI_CILLMCLIPGD_OFFSET UNITYSDK_OFFSET(0x79F990)
#define ILEIOGEMBDI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILEIOGEMBDI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILEIOGEMBDI_GLDJLFBCIBC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define ILEIOGEMBDI_HMFJMJDMPIM_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define ILEIOGEMBDI_HOIPENFLLFB_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define ILEIOGEMBDI_IHMEBHHGMEG_OFFSET UNITYSDK_OFFSET(0x79F730)
#define ILEIOGEMBDI_KHCMCACLKIH_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define ILEIOGEMBDI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILEIOGEMBDI_TypeDefinitionIndex = 16602;

struct alignas(4) ILEIOGEMBDI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEIOGEMBDI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CILLMCLIPGD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_CILLMCLIPGD_OFFSET))(this);
	}

	/*
	::ILEIOGEMBDI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILEIOGEMBDI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HOIPENFLLFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_HOIPENFLLFB_OFFSET))(this);
	}

	::System::Int32 KHCMCACLKIH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_KHCMCACLKIH_OFFSET))(this);
	}

	::System::Int32 BCDDECODDJN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_BCDDECODDJN_OFFSET))(this);
	}

	::System::Int32 GLDJLFBCIBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_GLDJLFBCIBC_OFFSET))(this);
	}

	::System::Int32 AJBIAIHFMGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_AJBIAIHFMGG_OFFSET))(this);
	}

	::System::Int32 HMFJMJDMPIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_HMFJMJDMPIM_OFFSET))(this);
	}

	::System::Int32 IHMEBHHGMEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIOGEMBDI_IHMEBHHGMEG_OFFSET))(this);
	}
};
