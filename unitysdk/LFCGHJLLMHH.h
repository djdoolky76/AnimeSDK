#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define LFCGHJLLMHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16C5D560)
#define LFCGHJLLMHH_FGFBHGLCNKK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LFCGHJLLMHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFCGHJLLMHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFCGHJLLMHH_NCEACDEECKI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define LFCGHJLLMHH_OAEJOPPKFBE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFCGHJLLMHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFCGHJLLMHH_TypeDefinitionIndex = 10196;

struct alignas(4) LFCGHJLLMHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFCGHJLLMHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OAEJOPPKFBE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_OAEJOPPKFBE_OFFSET))(this);
	}

	::System::Int32 NCEACDEECKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_NCEACDEECKI_OFFSET))(this);
	}

	/*
	static ::LFCGHJLLMHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFCGHJLLMHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::LFCGHJLLMHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFCGHJLLMHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 FGFBHGLCNKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFCGHJLLMHH_FGFBHGLCNKK_OFFSET))(this);
	}
};
