#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DKKGMJPALKI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1934A1E0)
#define DKKGMJPALKI_CKIBKAKPGHF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DKKGMJPALKI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DKKGMJPALKI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DKKGMJPALKI_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DKKGMJPALKI_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DKKGMJPALKI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DKKGMJPALKI_TypeDefinitionIndex = 17696;

struct alignas(4) DKKGMJPALKI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKGMJPALKI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKKGMJPALKI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKGMJPALKI_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::Int32 CKIBKAKPGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKGMJPALKI_CKIBKAKPGHF_OFFSET))(this);
	}

	/*
	static ::DKKGMJPALKI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DKKGMJPALKI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DKKGMJPALKI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DKKGMJPALKI_KKEIOLLBCJM_OFFSET))(this);
	}

	/*
	::DKKGMJPALKI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DKKGMJPALKI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DKKGMJPALKI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
