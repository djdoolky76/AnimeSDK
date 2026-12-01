#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KBNCDMMKPMC_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBNCDMMKPMC_ELENKDNNEFM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KBNCDMMKPMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBNCDMMKPMC_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBNCDMMKPMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBNCDMMKPMC_GPENADCCKKD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KBNCDMMKPMC_OCODHPLBIHM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KBNCDMMKPMC_OJIENMJGBAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KBNCDMMKPMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBNCDMMKPMC_TypeDefinitionIndex = 12852;

struct alignas(4) KBNCDMMKPMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBNCDMMKPMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELENKDNNEFM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_ELENKDNNEFM_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_GCMLPAGIIPE_OFFSET))(this);
	}

	/*
	::KBNCDMMKPMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBNCDMMKPMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OJIENMJGBAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_OJIENMJGBAG_OFFSET))(this);
	}

	::System::Int32 GPENADCCKKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_GPENADCCKKD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OCODHPLBIHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBNCDMMKPMC_OCODHPLBIHM_OFFSET))(this);
	}
};
