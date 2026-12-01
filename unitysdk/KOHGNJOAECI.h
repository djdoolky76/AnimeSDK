#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KOHGNJOAECI_AMDIBNHHAAI_OFFSET UNITYSDK_OFFSET(0x79B270)
#define KOHGNJOAECI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KOHGNJOAECI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KOHGNJOAECI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KOHGNJOAECI_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KOHGNJOAECI_JECGJBNBPBM_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KOHGNJOAECI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KOHGNJOAECI_TypeDefinitionIndex = 11581;

struct alignas(4) KOHGNJOAECI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHGNJOAECI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOHGNJOAECI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean AMDIBNHHAAI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KOHGNJOAECI_AMDIBNHHAAI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHGNJOAECI_HCAJHMHNIEM_OFFSET))(this);
	}

	::System::Int32 JECGJBNBPBM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHGNJOAECI_JECGJBNBPBM_OFFSET))(this);
	}

	/*
	::KOHGNJOAECI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KOHGNJOAECI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KOHGNJOAECI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KOHGNJOAECI_BHPEICEOEGE_OFFSET))(this);
	}
};
