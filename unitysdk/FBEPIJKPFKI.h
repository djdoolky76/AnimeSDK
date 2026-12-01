#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define FBEPIJKPFKI_ABBJBEAPMLJ_OFFSET UNITYSDK_OFFSET(0x79B490)
#define FBEPIJKPFKI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x168B6540)
#define FBEPIJKPFKI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FBEPIJKPFKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FBEPIJKPFKI_FOGFACAOHCM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define FBEPIJKPFKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FBEPIJKPFKI_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define FBEPIJKPFKI_LKCAOAIGCEE_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define FBEPIJKPFKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FBEPIJKPFKI_TypeDefinitionIndex = 16011;

struct alignas(4) FBEPIJKPFKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBEPIJKPFKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FOGFACAOHCM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_FOGFACAOHCM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::FBEPIJKPFKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FBEPIJKPFKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_LGCBCMFIEHI_OFFSET))(this);
	}

	::System::Int32 ABBJBEAPMLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_ABBJBEAPMLJ_OFFSET))(this);
	}

	::System::String* LKCAOAIGCEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_LKCAOAIGCEE_OFFSET))(this);
	}

	/*
	static ::FBEPIJKPFKI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FBEPIJKPFKI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FBEPIJKPFKI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
