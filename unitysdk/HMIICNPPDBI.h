#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HMIICNPPDBI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HMIICNPPDBI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HMIICNPPDBI_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define HMIICNPPDBI_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HMIICNPPDBI_ICNAPDCAEIM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HMIICNPPDBI_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HMIICNPPDBI_NONCMGFKFHO_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HMIICNPPDBI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HMIICNPPDBI_TypeDefinitionIndex = 9479;

struct alignas(4) HMIICNPPDBI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMIICNPPDBI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 NONCMGFKFHO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_NONCMGFKFHO_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	::HMIICNPPDBI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HMIICNPPDBI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HMIICNPPDBI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ICNAPDCAEIM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_ICNAPDCAEIM_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HMIICNPPDBI_HMDEJPBEHFP_OFFSET))(this);
	}
};
