#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GCNJLLICHEB_DLECCLBFCAF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GCNJLLICHEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GCNJLLICHEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GCNJLLICHEB_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GCNJLLICHEB_MMLDLCBPFKC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GCNJLLICHEB_MNCFIBBGLCJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GCNJLLICHEB_NGIDFBBCJEH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define GCNJLLICHEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GCNJLLICHEB_TypeDefinitionIndex = 9592;

struct alignas(4) GCNJLLICHEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCNJLLICHEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NGIDFBBCJEH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_NGIDFBBCJEH_OFFSET))(this);
	}

	::System::Int32 MNCFIBBGLCJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_MNCFIBBGLCJ_OFFSET))(this);
	}

	::System::Int32 MMLDLCBPFKC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_MMLDLCBPFKC_OFFSET))(this);
	}

	/*
	::GCNJLLICHEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GCNJLLICHEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GCNJLLICHEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DLECCLBFCAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_DLECCLBFCAF_OFFSET))(this);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNJLLICHEB_HCAJHMHNIEM_OFFSET))(this);
	}
};
