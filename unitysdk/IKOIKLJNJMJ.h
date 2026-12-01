#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IKOIKLJNJMJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D47490)
#define IKOIKLJNJMJ_ALGPOFAKEEJ_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define IKOIKLJNJMJ_BCGFIPEMAOE_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define IKOIKLJNJMJ_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IKOIKLJNJMJ_CJEKHBIIEME_OFFSET UNITYSDK_OFFSET(0x79B640)
#define IKOIKLJNJMJ_FGADGFAMHDK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IKOIKLJNJMJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IKOIKLJNJMJ_FMIICIENMMI_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define IKOIKLJNJMJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IKOIKLJNJMJ_LFKNGFMGIHL_OFFSET UNITYSDK_OFFSET(0x7A7F40)
#define IKOIKLJNJMJ_NKNBEELEMLM_OFFSET UNITYSDK_OFFSET(0x79F390)
#define IKOIKLJNJMJ_NNKDHBGMEOA_OFFSET UNITYSDK_OFFSET(0x7AB150)
#define IKOIKLJNJMJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IKOIKLJNJMJ_TypeDefinitionIndex = 12056;

struct alignas(4) IKOIKLJNJMJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FGADGFAMHDK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_FGADGFAMHDK_OFFSET))(this);
	}

	/*
	static ::IKOIKLJNJMJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IKOIKLJNJMJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean NNKDHBGMEOA(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_NNKDHBGMEOA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::IKOIKLJNJMJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IKOIKLJNJMJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Single LFKNGFMGIHL()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_LFKNGFMGIHL_OFFSET))(this);
	}

	::System::Int32 FMIICIENMMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_FMIICIENMMI_OFFSET))(this);
	}

	::System::String* NKNBEELEMLM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_NKNBEELEMLM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Boolean BCGFIPEMAOE(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_BCGFIPEMAOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CJEKHBIIEME()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_CJEKHBIIEME_OFFSET))(this);
	}

	::System::Int32 ALGPOFAKEEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IKOIKLJNJMJ_ALGPOFAKEEJ_OFFSET))(this);
	}
};
