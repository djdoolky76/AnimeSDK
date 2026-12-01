#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FNFAKHCIHKN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNFAKHCIHKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNFAKHCIHKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNFAKHCIHKN_HEMFPIMNJJC_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FNFAKHCIHKN_LCEOPKJEGMN_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FNFAKHCIHKN_LCINJLCMCDM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FNFAKHCIHKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNFAKHCIHKN_TypeDefinitionIndex = 10329;

struct alignas(4) FNFAKHCIHKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNFAKHCIHKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 HEMFPIMNJJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_HEMFPIMNJJC_OFFSET))(this);
	}

	/*
	::FNFAKHCIHKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNFAKHCIHKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LCEOPKJEGMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_LCEOPKJEGMN_OFFSET))(this);
	}

	::System::Int32 LCINJLCMCDM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNFAKHCIHKN_LCINJLCMCDM_OFFSET))(this);
	}
};
