#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define DCGKCOBNDIA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x193438B0)
#define DCGKCOBNDIA_DAGPOAIGLLF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DCGKCOBNDIA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DCGKCOBNDIA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DCGKCOBNDIA_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DCGKCOBNDIA_PJIGICDAMPE_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DCGKCOBNDIA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DCGKCOBNDIA_TypeDefinitionIndex = 13755;

struct alignas(4) DCGKCOBNDIA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCGKCOBNDIA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PJIGICDAMPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_PJIGICDAMPE_OFFSET))(this);
	}

	/*
	::DCGKCOBNDIA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DCGKCOBNDIA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DAGPOAIGLLF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_DAGPOAIGLLF_OFFSET))(this);
	}

	/*
	static ::DCGKCOBNDIA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DCGKCOBNDIA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DCGKCOBNDIA_HMDEJPBEHFP_OFFSET))(this);
	}
};
