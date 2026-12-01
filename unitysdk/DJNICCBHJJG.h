#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DJNICCBHJJG_AEFDHFPOOIJ_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define DJNICCBHJJG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190BE840)
#define DJNICCBHJJG_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DJNICCBHJJG_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DJNICCBHJJG_CPJHNPDNGFD_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DJNICCBHJJG_DMIKDEKHGFO_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define DJNICCBHJJG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DJNICCBHJJG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DJNICCBHJJG_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DJNICCBHJJG_PCNAJHKGCDK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DJNICCBHJJG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DJNICCBHJJG_TypeDefinitionIndex = 16633;

struct alignas(4) DJNICCBHJJG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJNICCBHJJG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AEFDHFPOOIJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_AEFDHFPOOIJ_OFFSET))(this);
	}

	::System::String* CPJHNPDNGFD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_CPJHNPDNGFD_OFFSET))(this);
	}

	/*
	static ::DJNICCBHJJG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DJNICCBHJJG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DJNICCBHJJG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CKIBKAKPGHF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::String* DMIKDEKHGFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_DMIKDEKHGFO_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::DJNICCBHJJG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DJNICCBHJJG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DJNICCBHJJG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PCNAJHKGCDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_PCNAJHKGCDK_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DJNICCBHJJG_OOKEEBOKIJF_OFFSET))(this);
	}
};
