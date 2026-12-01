#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EMPKDNFCNOF_BDBCOCMIIPM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EMPKDNFCNOF_EKPFPOKCBDI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EMPKDNFCNOF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EMPKDNFCNOF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EMPKDNFCNOF_HKAHDLIDPBN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define EMPKDNFCNOF_ICCOHJGJGPM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EMPKDNFCNOF_MHDOGPJBMDB_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EMPKDNFCNOF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EMPKDNFCNOF_TypeDefinitionIndex = 17403;

struct alignas(4) EMPKDNFCNOF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMPKDNFCNOF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 EKPFPOKCBDI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_EKPFPOKCBDI_OFFSET))(this);
	}

	/*
	::EMPKDNFCNOF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EMPKDNFCNOF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BDBCOCMIIPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_BDBCOCMIIPM_OFFSET))(this);
	}

	::System::Int32 HKAHDLIDPBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_HKAHDLIDPBN_OFFSET))(this);
	}

	::System::Int32 ICCOHJGJGPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_ICCOHJGJGPM_OFFSET))(this);
	}

	::System::Int32 MHDOGPJBMDB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EMPKDNFCNOF_MHDOGPJBMDB_OFFSET))(this);
	}
};
