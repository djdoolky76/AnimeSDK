#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FDDPEMIHNEB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FDDPEMIHNEB_CHBCLFCLCOL_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FDDPEMIHNEB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FDDPEMIHNEB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FDDPEMIHNEB_INHHEOJAFEN_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FDDPEMIHNEB_JDANEBLCIKN_OFFSET UNITYSDK_OFFSET(0x79F910)
#define FDDPEMIHNEB_LKOHNMFGGMB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define FDDPEMIHNEB_MLIFAJGFAIO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define FDDPEMIHNEB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FDDPEMIHNEB_TypeDefinitionIndex = 11649;

struct alignas(4) FDDPEMIHNEB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDDPEMIHNEB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FDDPEMIHNEB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FDDPEMIHNEB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MLIFAJGFAIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_MLIFAJGFAIO_OFFSET))(this);
	}

	::System::Int32 INHHEOJAFEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_INHHEOJAFEN_OFFSET))(this);
	}

	::System::String* JDANEBLCIKN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_JDANEBLCIKN_OFFSET))(this);
	}

	::System::String* CHBCLFCLCOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_CHBCLFCLCOL_OFFSET))(this);
	}

	::System::Int32 LKOHNMFGGMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FDDPEMIHNEB_LKOHNMFGGMB_OFFSET))(this);
	}
};
