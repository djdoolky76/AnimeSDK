#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IIGDPALHHLI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D45FF0)
#define IIGDPALHHLI_ALANFCKBJGA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IIGDPALHHLI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IIGDPALHHLI_DPCPMBDIAFP_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IIGDPALHHLI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IIGDPALHHLI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IIGDPALHHLI_GIANJJBJMLB_OFFSET UNITYSDK_OFFSET(0x79B490)
#define IIGDPALHHLI_ICDJFKKEAFK_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define IIGDPALHHLI_IMANINIMDKP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define IIGDPALHHLI_MDOAPMIPHNL_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IIGDPALHHLI_NKAJKCDNOPA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IIGDPALHHLI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IIGDPALHHLI_TypeDefinitionIndex = 12190;

struct alignas(4) IIGDPALHHLI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGDPALHHLI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::IIGDPALHHLI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IIGDPALHHLI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IIGDPALHHLI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ICDJFKKEAFK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_ICDJFKKEAFK_OFFSET))(this);
	}

	::System::Int32 GIANJJBJMLB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_GIANJJBJMLB_OFFSET))(this);
	}

	::System::Int32 DPCPMBDIAFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_DPCPMBDIAFP_OFFSET))(this);
	}

	::System::Int32 IMANINIMDKP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_IMANINIMDKP_OFFSET))(this);
	}

	::System::Int32 NKAJKCDNOPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_NKAJKCDNOPA_OFFSET))(this);
	}

	/*
	::IIGDPALHHLI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IIGDPALHHLI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IIGDPALHHLI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ALANFCKBJGA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_ALANFCKBJGA_OFFSET))(this);
	}

	::System::String* MDOAPMIPHNL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IIGDPALHHLI_MDOAPMIPHNL_OFFSET))(this);
	}
};
