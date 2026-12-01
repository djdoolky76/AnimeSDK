#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AIDOKPNPJDB_BBLOHLNDFEJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AIDOKPNPJDB_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AIDOKPNPJDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AIDOKPNPJDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AIDOKPNPJDB_HALMPABJMIJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define AIDOKPNPJDB_ICDNBMGOBKP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AIDOKPNPJDB_JOGHMGIKHBE_OFFSET UNITYSDK_OFFSET(0x79B350)
#define AIDOKPNPJDB_LFJGBCODIJJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AIDOKPNPJDB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AIDOKPNPJDB_TypeDefinitionIndex = 10817;

struct alignas(4) AIDOKPNPJDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIDOKPNPJDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Boolean JOGHMGIKHBE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_JOGHMGIKHBE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LFJGBCODIJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_LFJGBCODIJJ_OFFSET))(this);
	}

	/*
	::AIDOKPNPJDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AIDOKPNPJDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HALMPABJMIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_HALMPABJMIJ_OFFSET))(this);
	}

	::System::Int32 BBLOHLNDFEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_BBLOHLNDFEJ_OFFSET))(this);
	}

	::System::Int32 ICDNBMGOBKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AIDOKPNPJDB_ICDNBMGOBKP_OFFSET))(this);
	}
};
