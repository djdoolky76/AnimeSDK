#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ACBNMMMKODB_BHKHPGDJEGF_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define ACBNMMMKODB_DDLGIAECHBC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ACBNMMMKODB_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define ACBNMMMKODB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ACBNMMMKODB_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ACBNMMMKODB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ACBNMMMKODB_GPOGBINIOPA_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ACBNMMMKODB_KDJIKGDBGBJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define ACBNMMMKODB_LFNOCGAPFPK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ACBNMMMKODB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ACBNMMMKODB_TypeDefinitionIndex = 14552;

struct alignas(4) ACBNMMMKODB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACBNMMMKODB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 BHKHPGDJEGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_BHKHPGDJEGF_OFFSET))(this);
	}

	/*
	::ACBNMMMKODB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ACBNMMMKODB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ACBNMMMKODB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* GPOGBINIOPA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_GPOGBINIOPA_OFFSET))(this);
	}

	::System::Int32 DDLGIAECHBC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_DDLGIAECHBC_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_DLPGFEAECCG_OFFSET))(this);
	}

	::System::Int32 LFNOCGAPFPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ACBNMMMKODB_LFNOCGAPFPK_OFFSET))(this);
	}

	::System::Boolean KDJIKGDBGBJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ACBNMMMKODB_KDJIKGDBGBJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
