#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NHBNLADENEF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NHBNLADENEF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NHBNLADENEF_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define NHBNLADENEF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NHBNLADENEF_GGAOCIPPCNJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define NHBNLADENEF_GLCFOJHFBHF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NHBNLADENEF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NHBNLADENEF_TypeDefinitionIndex = 17673;

struct alignas(4) NHBNLADENEF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBNLADENEF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHBNLADENEF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GGAOCIPPCNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBNLADENEF_GGAOCIPPCNJ_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBNLADENEF_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 GLCFOJHFBHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBNLADENEF_GLCFOJHFBHF_OFFSET))(this);
	}

	/*
	::NHBNLADENEF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NHBNLADENEF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NHBNLADENEF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NHBNLADENEF_BHPEICEOEGE_OFFSET))(this);
	}
};
