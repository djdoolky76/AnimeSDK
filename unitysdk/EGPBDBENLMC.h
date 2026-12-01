#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define EGPBDBENLMC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1535FCC0)
#define EGPBDBENLMC_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define EGPBDBENLMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EGPBDBENLMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EGPBDBENLMC_HFINCOBJIDK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EGPBDBENLMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EGPBDBENLMC_TypeDefinitionIndex = 9367;

struct alignas(4) EGPBDBENLMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPBDBENLMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGPBDBENLMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HFINCOBJIDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPBDBENLMC_HFINCOBJIDK_OFFSET))(this);
	}

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EGPBDBENLMC_BHEDIJDEBBG_OFFSET))(this);
	}

	/*
	::EGPBDBENLMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EGPBDBENLMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EGPBDBENLMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::EGPBDBENLMC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EGPBDBENLMC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EGPBDBENLMC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
