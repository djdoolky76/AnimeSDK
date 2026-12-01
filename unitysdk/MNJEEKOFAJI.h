#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MNJEEKOFAJI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C60CB0)
#define MNJEEKOFAJI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MNJEEKOFAJI_GBFLAKOHFCI_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MNJEEKOFAJI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MNJEEKOFAJI_HIOJIFINFMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define MNJEEKOFAJI_MOCOLILIBMB_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MNJEEKOFAJI_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MNJEEKOFAJI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MNJEEKOFAJI_TypeDefinitionIndex = 18004;

struct alignas(4) MNJEEKOFAJI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNJEEKOFAJI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_PFMAFENEIKJ_OFFSET))(this);
	}

	/*
	::MNJEEKOFAJI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MNJEEKOFAJI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GBFLAKOHFCI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_GBFLAKOHFCI_OFFSET))(this);
	}

	/*
	static ::MNJEEKOFAJI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MNJEEKOFAJI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 MOCOLILIBMB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_MOCOLILIBMB_OFFSET))(this);
	}

	::System::Int32 HIOJIFINFMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MNJEEKOFAJI_HIOJIFINFMK_OFFSET))(this);
	}
};
