#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MCMHGKPJEIN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB64F00)
#define MCMHGKPJEIN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MCMHGKPJEIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MCMHGKPJEIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MCMHGKPJEIN_NILOHCFOOLP_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define MCMHGKPJEIN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MCMHGKPJEIN_TypeDefinitionIndex = 12236;

struct alignas(4) MCMHGKPJEIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMHGKPJEIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCMHGKPJEIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MCMHGKPJEIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MCMHGKPJEIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MCMHGKPJEIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* NILOHCFOOLP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMHGKPJEIN_NILOHCFOOLP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMHGKPJEIN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::MCMHGKPJEIN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MCMHGKPJEIN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MCMHGKPJEIN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
