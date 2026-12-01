#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DLFFONFFDNC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x149E7C90)
#define DLFFONFFDNC_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DLFFONFFDNC_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DLFFONFFDNC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DLFFONFFDNC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DLFFONFFDNC_HIHHEJCNMLL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DLFFONFFDNC_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DLFFONFFDNC_MLNJGJFJKGM_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DLFFONFFDNC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DLFFONFFDNC_TypeDefinitionIndex = 16398;

struct alignas(4) DLFFONFFDNC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFFONFFDNC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_CKIBKAKPGHF_OFFSET))(this);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_JONMICJOGHF_OFFSET))(this);
	}

	/*
	::DLFFONFFDNC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DLFFONFFDNC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DLFFONFFDNC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* HIHHEJCNMLL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_HIHHEJCNMLL_OFFSET))(this);
	}

	::System::Int32 MLNJGJFJKGM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_MLNJGJFJKGM_OFFSET))(this);
	}

	/*
	static ::DLFFONFFDNC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DLFFONFFDNC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DLFFONFFDNC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DLFFONFFDNC_ELNBPOACCMK_OFFSET))(this);
	}
};
