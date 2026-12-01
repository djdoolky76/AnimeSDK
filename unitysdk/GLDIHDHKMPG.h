#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define GLDIHDHKMPG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6D7340)
#define GLDIHDHKMPG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GLDIHDHKMPG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GLDIHDHKMPG_KJKKDHBAGAC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GLDIHDHKMPG_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GLDIHDHKMPG_PMKALBEHMDP_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GLDIHDHKMPG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GLDIHDHKMPG_TypeDefinitionIndex = 12191;

struct alignas(4) GLDIHDHKMPG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLDIHDHKMPG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GLDIHDHKMPG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GLDIHDHKMPG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_OOKEEBOKIJF_OFFSET))(this);
	}

	/*
	static ::GLDIHDHKMPG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GLDIHDHKMPG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 PMKALBEHMDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_PMKALBEHMDP_OFFSET))(this);
	}

	::System::Int32 KJKKDHBAGAC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GLDIHDHKMPG_KJKKDHBAGAC_OFFSET))(this);
	}
};
