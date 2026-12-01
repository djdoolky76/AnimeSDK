#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GIOGGFBIIOO_AKELDMAICIN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GIOGGFBIIOO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D304D0)
#define GIOGGFBIIOO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GIOGGFBIIOO_DJKOPBLJDLE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GIOGGFBIIOO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GIOGGFBIIOO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GIOGGFBIIOO_JDGAGKEGLHO_OFFSET UNITYSDK_OFFSET(0x7A0E20)
#define GIOGGFBIIOO_MMDKPJCAJMM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GIOGGFBIIOO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GIOGGFBIIOO_TypeDefinitionIndex = 17666;

struct alignas(4) GIOGGFBIIOO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIOGGFBIIOO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::GIOGGFBIIOO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GIOGGFBIIOO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JDGAGKEGLHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_JDGAGKEGLHO_OFFSET))(this);
	}

	::System::String* AKELDMAICIN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_AKELDMAICIN_OFFSET))(this);
	}

	/*
	::GIOGGFBIIOO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GIOGGFBIIOO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MMDKPJCAJMM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_MMDKPJCAJMM_OFFSET))(this);
	}

	::System::Int32 DJKOPBLJDLE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GIOGGFBIIOO_DJKOPBLJDLE_OFFSET))(this);
	}
};
