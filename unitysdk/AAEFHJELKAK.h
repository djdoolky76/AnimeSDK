#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AAEFHJELKAK_AKCDBGPDNKL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AAEFHJELKAK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CF6FC20)
#define AAEFHJELKAK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AAEFHJELKAK_CMPMACPHDJL_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AAEFHJELKAK_DKIFLNGAKDG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AAEFHJELKAK_FDFOALOMMGL_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AAEFHJELKAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AAEFHJELKAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AAEFHJELKAK_IHAEGEFNMGC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AAEFHJELKAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AAEFHJELKAK_TypeDefinitionIndex = 12141;

struct alignas(4) AAEFHJELKAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAEFHJELKAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 DKIFLNGAKDG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_DKIFLNGAKDG_OFFSET))(this);
	}

	/*
	::AAEFHJELKAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AAEFHJELKAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AAEFHJELKAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AKCDBGPDNKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_AKCDBGPDNKL_OFFSET))(this);
	}

	::System::Int32 FDFOALOMMGL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_FDFOALOMMGL_OFFSET))(this);
	}

	/*
	static ::AAEFHJELKAK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AAEFHJELKAK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AAEFHJELKAK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* CMPMACPHDJL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_CMPMACPHDJL_OFFSET))(this);
	}

	::System::String* IHAEGEFNMGC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AAEFHJELKAK_IHAEGEFNMGC_OFFSET))(this);
	}
};
