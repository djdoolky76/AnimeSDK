#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DIFNGIILFLA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x19347BF0)
#define DIFNGIILFLA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DIFNGIILFLA_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DIFNGIILFLA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DIFNGIILFLA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIFNGIILFLA_NKCEOCDDEJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DIFNGIILFLA_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define DIFNGIILFLA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DIFNGIILFLA_TypeDefinitionIndex = 12827;

struct alignas(4) DIFNGIILFLA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFNGIILFLA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIFNGIILFLA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NKCEOCDDEJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFNGIILFLA_NKCEOCDDEJM_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFNGIILFLA_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFNGIILFLA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIFNGIILFLA_ELNBPOACCMK_OFFSET))(this);
	}

	/*
	::DIFNGIILFLA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIFNGIILFLA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIFNGIILFLA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::DIFNGIILFLA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DIFNGIILFLA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DIFNGIILFLA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
