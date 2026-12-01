#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define NBLKBPEDIIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C634C0)
#define NBLKBPEDIIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NBLKBPEDIIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NBLKBPEDIIA_KJACHEENKCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NBLKBPEDIIA_MLAJMEPGLDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NBLKBPEDIIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NBLKBPEDIIA_TypeDefinitionIndex = 14007;

struct alignas(4) NBLKBPEDIIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLKBPEDIIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLKBPEDIIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NBLKBPEDIIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NBLKBPEDIIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NBLKBPEDIIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NBLKBPEDIIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NBLKBPEDIIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NBLKBPEDIIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KJACHEENKCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLKBPEDIIA_KJACHEENKCC_OFFSET))(this);
	}

	::System::Int32 MLAJMEPGLDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NBLKBPEDIIA_MLAJMEPGLDK_OFFSET))(this);
	}
};
