#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NOFCJHEAGIN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0C6FA0)
#define NOFCJHEAGIN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NOFCJHEAGIN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NOFCJHEAGIN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NOFCJHEAGIN_GPPAPJNFNIO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NOFCJHEAGIN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NOFCJHEAGIN_TypeDefinitionIndex = 13536;

struct alignas(4) NOFCJHEAGIN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFCJHEAGIN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOFCJHEAGIN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::NOFCJHEAGIN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NOFCJHEAGIN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NOFCJHEAGIN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFCJHEAGIN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	static ::NOFCJHEAGIN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NOFCJHEAGIN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NOFCJHEAGIN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* GPPAPJNFNIO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NOFCJHEAGIN_GPPAPJNFNIO_OFFSET))(this);
	}
};
