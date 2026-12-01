#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MEMIDEANOLH_AAKGKFMEFDO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MEMIDEANOLH_DGDFHKMPLCL_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MEMIDEANOLH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MEMIDEANOLH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MEMIDEANOLH_HPIKKGOOGLI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MEMIDEANOLH_KDBPOEOBFBD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MEMIDEANOLH_PMDDHOBMEOD_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MEMIDEANOLH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MEMIDEANOLH_TypeDefinitionIndex = 10550;

struct alignas(4) MEMIDEANOLH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMIDEANOLH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HPIKKGOOGLI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_HPIKKGOOGLI_OFFSET))(this);
	}

	::System::Int32 DGDFHKMPLCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_DGDFHKMPLCL_OFFSET))(this);
	}

	::System::Int32 AAKGKFMEFDO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_AAKGKFMEFDO_OFFSET))(this);
	}

	::System::Int32 PMDDHOBMEOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_PMDDHOBMEOD_OFFSET))(this);
	}

	::System::Int32 KDBPOEOBFBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MEMIDEANOLH_KDBPOEOBFBD_OFFSET))(this);
	}

	/*
	::MEMIDEANOLH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MEMIDEANOLH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MEMIDEANOLH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
