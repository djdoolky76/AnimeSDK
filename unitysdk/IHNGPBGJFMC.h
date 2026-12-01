#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IHNGPBGJFMC_AJLMGHAKJGP_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IHNGPBGJFMC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x141D8A70)
#define IHNGPBGJFMC_AONEELGNNOC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define IHNGPBGJFMC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IHNGPBGJFMC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHNGPBGJFMC_HABMNJBCMPD_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IHNGPBGJFMC_PDFGHOKGGIN_OFFSET UNITYSDK_OFFSET(0x79F410)
#define IHNGPBGJFMC_PHMIHHMGEHC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IHNGPBGJFMC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IHNGPBGJFMC_TypeDefinitionIndex = 14120;

struct alignas(4) IHNGPBGJFMC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHNGPBGJFMC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IHNGPBGJFMC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IHNGPBGJFMC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* HABMNJBCMPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_HABMNJBCMPD_OFFSET))(this);
	}

	::System::Int32 AJLMGHAKJGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_AJLMGHAKJGP_OFFSET))(this);
	}

	::System::String* PDFGHOKGGIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_PDFGHOKGGIN_OFFSET))(this);
	}

	::System::Int32 PHMIHHMGEHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_PHMIHHMGEHC_OFFSET))(this);
	}

	/*
	::IHNGPBGJFMC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHNGPBGJFMC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AONEELGNNOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHNGPBGJFMC_AONEELGNNOC_OFFSET))(this);
	}
};
