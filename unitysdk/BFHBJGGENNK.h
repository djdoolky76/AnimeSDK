#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BFHBJGGENNK_ALDBKNAEILD_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define BFHBJGGENNK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BFHBJGGENNK_DEBKLBMDDNO_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BFHBJGGENNK_DGJFMMFLNHE_OFFSET UNITYSDK_OFFSET(0x79B640)
#define BFHBJGGENNK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BFHBJGGENNK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BFHBJGGENNK_GKNEMANBICM_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BFHBJGGENNK_IJBIPJLOIOG_OFFSET UNITYSDK_OFFSET(0x79F390)
#define BFHBJGGENNK_JKGJMNGDNJP_OFFSET UNITYSDK_OFFSET(0x79F990)
#define BFHBJGGENNK_LBPLHLEOMBD_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define BFHBJGGENNK_LHGFFJDIOKE_OFFSET UNITYSDK_OFFSET(0x79F410)
#define BFHBJGGENNK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BFHBJGGENNK_TypeDefinitionIndex = 10107;

struct alignas(4) BFHBJGGENNK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHBJGGENNK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LHGFFJDIOKE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_LHGFFJDIOKE_OFFSET))(this);
	}

	::System::Int32 GKNEMANBICM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_GKNEMANBICM_OFFSET))(this);
	}

	::System::Int32 JKGJMNGDNJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_JKGJMNGDNJP_OFFSET))(this);
	}

	::System::String* LBPLHLEOMBD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_LBPLHLEOMBD_OFFSET))(this);
	}

	::System::String* ALDBKNAEILD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_ALDBKNAEILD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DGJFMMFLNHE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_DGJFMMFLNHE_OFFSET))(this);
	}

	::System::String* IJBIPJLOIOG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_IJBIPJLOIOG_OFFSET))(this);
	}

	::System::Int32 DEBKLBMDDNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BFHBJGGENNK_DEBKLBMDDNO_OFFSET))(this);
	}

	/*
	::BFHBJGGENNK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BFHBJGGENNK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BFHBJGGENNK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
