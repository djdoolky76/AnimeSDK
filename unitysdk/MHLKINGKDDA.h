#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MHLKINGKDDA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1BB83140)
#define MHLKINGKDDA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MHLKINGKDDA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MHLKINGKDDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MHLKINGKDDA_MMMFPIMEECN_OFFSET UNITYSDK_OFFSET(0x79F390)
#define MHLKINGKDDA_NIJPAFHMNNN_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define MHLKINGKDDA_OMNNIPFLBGG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define MHLKINGKDDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MHLKINGKDDA_TypeDefinitionIndex = 10684;

struct alignas(4) MHLKINGKDDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLKINGKDDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLKINGKDDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLKINGKDDA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MMMFPIMEECN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLKINGKDDA_MMMFPIMEECN_OFFSET))(this);
	}

	/*
	::MHLKINGKDDA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MHLKINGKDDA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MHLKINGKDDA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NIJPAFHMNNN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLKINGKDDA_NIJPAFHMNNN_OFFSET))(this);
	}

	::System::Int32 OMNNIPFLBGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MHLKINGKDDA_OMNNIPFLBGG_OFFSET))(this);
	}

	/*
	static ::MHLKINGKDDA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MHLKINGKDDA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MHLKINGKDDA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
