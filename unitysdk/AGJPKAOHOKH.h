#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define AGJPKAOHOKH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AGJPKAOHOKH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AGJPKAOHOKH_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AGJPKAOHOKH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AGJPKAOHOKH_GPENADCCKKD_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AGJPKAOHOKH_OCODHPLBIHM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AGJPKAOHOKH_OJIENMJGBAG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AGJPKAOHOKH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AGJPKAOHOKH_TypeDefinitionIndex = 17340;

struct alignas(4) AGJPKAOHOKH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGJPKAOHOKH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OJIENMJGBAG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_OJIENMJGBAG_OFFSET))(this);
	}

	/*
	::AGJPKAOHOKH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AGJPKAOHOKH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GPENADCCKKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_GPENADCCKKD_OFFSET))(this);
	}

	::System::Int32 OCODHPLBIHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_OCODHPLBIHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AGJPKAOHOKH_GCMLPAGIIPE_OFFSET))(this);
	}
};
