#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KLLPADEOFOL_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KLLPADEOFOL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KLLPADEOFOL_CLPFDKPJPJI_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KLLPADEOFOL_FCPKIOIJPPO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KLLPADEOFOL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KLLPADEOFOL_GEKLGOJAIBF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KLLPADEOFOL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KLLPADEOFOL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KLLPADEOFOL_TypeDefinitionIndex = 11630;

struct alignas(4) KLLPADEOFOL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLPADEOFOL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KLLPADEOFOL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KLLPADEOFOL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KLLPADEOFOL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 FCPKIOIJPPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_FCPKIOIJPPO_OFFSET))(this);
	}

	::System::Int32 GEKLGOJAIBF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_GEKLGOJAIBF_OFFSET))(this);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::Int32 CLPFDKPJPJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KLLPADEOFOL_CLPFDKPJPJI_OFFSET))(this);
	}
};
