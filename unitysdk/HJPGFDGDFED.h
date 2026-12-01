#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HJPGFDGDFED_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18231780)
#define HJPGFDGDFED_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HJPGFDGDFED_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HJPGFDGDFED_HNLGNEGHOBA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HJPGFDGDFED_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define HJPGFDGDFED_LBNNCLDKOEP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HJPGFDGDFED___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HJPGFDGDFED_TypeDefinitionIndex = 16256;

struct alignas(4) HJPGFDGDFED
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPGFDGDFED_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJPGFDGDFED___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* LBNNCLDKOEP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPGFDGDFED_LBNNCLDKOEP_OFFSET))(this);
	}

	/*
	static ::HJPGFDGDFED AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HJPGFDGDFED(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HJPGFDGDFED_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::HJPGFDGDFED FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HJPGFDGDFED(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HJPGFDGDFED_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPGFDGDFED_JEPCAOIJNHG_OFFSET))(this);
	}

	::System::Int32 HNLGNEGHOBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HJPGFDGDFED_HNLGNEGHOBA_OFFSET))(this);
	}
};
