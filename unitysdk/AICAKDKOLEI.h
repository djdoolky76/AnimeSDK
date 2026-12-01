#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AICAKDKOLEI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AICAKDKOLEI_BIMKFEFOFFI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AICAKDKOLEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AICAKDKOLEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AICAKDKOLEI_NDFPHFMJCGP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AICAKDKOLEI_NMFEGNKAMLH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AICAKDKOLEI_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define AICAKDKOLEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AICAKDKOLEI_TypeDefinitionIndex = 10781;

struct alignas(4) AICAKDKOLEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AICAKDKOLEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::AICAKDKOLEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AICAKDKOLEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AICAKDKOLEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NDFPHFMJCGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_NDFPHFMJCGP_OFFSET))(this);
	}

	::System::String* NMFEGNKAMLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_NMFEGNKAMLH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 BIMKFEFOFFI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_BIMKFEFOFFI_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AICAKDKOLEI_PBNLNLFPBHJ_OFFSET))(this);
	}
};
