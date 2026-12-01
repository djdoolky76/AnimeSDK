#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCOOMCGINPI_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define BCOOMCGINPI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1795D610)
#define BCOOMCGINPI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCOOMCGINPI_CEMOMOHKBGF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BCOOMCGINPI_CFCBLFILIOG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BCOOMCGINPI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCOOMCGINPI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCOOMCGINPI_HNLGNEGHOBA_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BCOOMCGINPI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCOOMCGINPI_TypeDefinitionIndex = 14140;

struct alignas(4) BCOOMCGINPI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCOOMCGINPI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 HNLGNEGHOBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_HNLGNEGHOBA_OFFSET))(this);
	}

	::System::Int32 CEMOMOHKBGF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_CEMOMOHKBGF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::BCOOMCGINPI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCOOMCGINPI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCOOMCGINPI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::BCOOMCGINPI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BCOOMCGINPI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BCOOMCGINPI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CFCBLFILIOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_CFCBLFILIOG_OFFSET))(this);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOOMCGINPI_AFFDDFIPBMK_OFFSET))(this);
	}
};
