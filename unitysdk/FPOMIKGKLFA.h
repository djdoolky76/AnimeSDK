#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FPOMIKGKLFA_AFFFKNAOJBD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FPOMIKGKLFA_BJGODCPJBDF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define FPOMIKGKLFA_CCCPMCANEAF_OFFSET UNITYSDK_OFFSET(0x79B640)
#define FPOMIKGKLFA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FPOMIKGKLFA_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define FPOMIKGKLFA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FPOMIKGKLFA_GFOKAKLBABM_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define FPOMIKGKLFA_GJEJBGIINAM_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define FPOMIKGKLFA_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FPOMIKGKLFA_MNFJEFDPJAF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FPOMIKGKLFA_NINJHJNJIMI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FPOMIKGKLFA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FPOMIKGKLFA_TypeDefinitionIndex = 16230;

struct alignas(4) FPOMIKGKLFA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPOMIKGKLFA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NINJHJNJIMI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_NINJHJNJIMI_OFFSET))(this);
	}

	::System::Int32 AFFFKNAOJBD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_AFFFKNAOJBD_OFFSET))(this);
	}

	::System::String* GJEJBGIINAM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_GJEJBGIINAM_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_GNPOGDBEPLD_OFFSET))(this);
	}

	/*
	::FPOMIKGKLFA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FPOMIKGKLFA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CCCPMCANEAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_CCCPMCANEAF_OFFSET))(this);
	}

	::System::Int32 GFOKAKLBABM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_GFOKAKLBABM_OFFSET))(this);
	}

	::System::Int32 MNFJEFDPJAF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_MNFJEFDPJAF_OFFSET))(this);
	}

	::System::Int32 BJGODCPJBDF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FPOMIKGKLFA_BJGODCPJBDF_OFFSET))(this);
	}
};
