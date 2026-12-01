#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NAMHGBEBHAN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1EB34DB0)
#define NAMHGBEBHAN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NAMHGBEBHAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NAMHGBEBHAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NAMHGBEBHAN_IHABADKAONL_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NAMHGBEBHAN_KMGEDCGKAIF_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define NAMHGBEBHAN_MGIHMOHGAMH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define NAMHGBEBHAN_OEJBLEHDPJJ_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define NAMHGBEBHAN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NAMHGBEBHAN_TypeDefinitionIndex = 16273;

struct alignas(4) NAMHGBEBHAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAMHGBEBHAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* MGIHMOHGAMH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_MGIHMOHGAMH_OFFSET))(this);
	}

	::System::String* OEJBLEHDPJJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_OEJBLEHDPJJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NAMHGBEBHAN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NAMHGBEBHAN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::NAMHGBEBHAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NAMHGBEBHAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IHABADKAONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_IHABADKAONL_OFFSET))(this);
	}

	::System::String* KMGEDCGKAIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NAMHGBEBHAN_KMGEDCGKAIF_OFFSET))(this);
	}
};
