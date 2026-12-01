#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHFAIPDJEHE_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x15275200)
#define AHFAIPDJEHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHFAIPDJEHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHFAIPDJEHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHFAIPDJEHE_LAPHHLFPHII_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define AHFAIPDJEHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHFAIPDJEHE_TypeDefinitionIndex = 16018;

struct alignas(4) AHFAIPDJEHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFAIPDJEHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHFAIPDJEHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFAIPDJEHE_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LAPHHLFPHII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHFAIPDJEHE_LAPHHLFPHII_OFFSET))(this);
	}

	/*
	::AHFAIPDJEHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHFAIPDJEHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHFAIPDJEHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::AHFAIPDJEHE AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHFAIPDJEHE(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHFAIPDJEHE_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
