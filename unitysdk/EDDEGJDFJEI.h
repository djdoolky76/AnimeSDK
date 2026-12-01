#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EDDEGJDFJEI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F994F0)
#define EDDEGJDFJEI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EDDEGJDFJEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EDDEGJDFJEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EDDEGJDFJEI_KIJOFLNEGJG_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define EDDEGJDFJEI_LFLPGAFKCMA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EDDEGJDFJEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EDDEGJDFJEI_TypeDefinitionIndex = 14068;

struct alignas(4) EDDEGJDFJEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDDEGJDFJEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::EDDEGJDFJEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EDDEGJDFJEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EDDEGJDFJEI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EDDEGJDFJEI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KIJOFLNEGJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_KIJOFLNEGJG_OFFSET))(this);
	}

	::System::Int32 LFLPGAFKCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EDDEGJDFJEI_LFLPGAFKCMA_OFFSET))(this);
	}
};
