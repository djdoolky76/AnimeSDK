#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CJAPILADNLI_BJCDFGGMBEJ_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define CJAPILADNLI_CIJAPFGEICJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CJAPILADNLI_DLPGFEAECCG_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJAPILADNLI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJAPILADNLI_FLIFHHJBGFL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CJAPILADNLI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJAPILADNLI_KMGDDODNJFD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CJAPILADNLI_LKHNOJBPMPK_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define CJAPILADNLI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJAPILADNLI_TypeDefinitionIndex = 14240;

struct alignas(4) CJAPILADNLI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAPILADNLI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BJCDFGGMBEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_BJCDFGGMBEJ_OFFSET))(this);
	}

	::System::Int32 FLIFHHJBGFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_FLIFHHJBGFL_OFFSET))(this);
	}

	::System::Int32 DLPGFEAECCG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_DLPGFEAECCG_OFFSET))(this);
	}

	/*
	::CJAPILADNLI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJAPILADNLI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJAPILADNLI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CIJAPFGEICJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_CIJAPFGEICJ_OFFSET))(this);
	}

	::System::Int32 KMGDDODNJFD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJAPILADNLI_KMGDDODNJFD_OFFSET))(this);
	}

	::System::Boolean LKHNOJBPMPK(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + CJAPILADNLI_LKHNOJBPMPK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
