#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OIJDHMHCDAI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1AB8D1B0)
#define OIJDHMHCDAI_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OIJDHMHCDAI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OIJDHMHCDAI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OIJDHMHCDAI_IPPOLAFENGG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define OIJDHMHCDAI_OANPHCBBJAD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define OIJDHMHCDAI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OIJDHMHCDAI_TypeDefinitionIndex = 11655;

struct alignas(4) OIJDHMHCDAI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIJDHMHCDAI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OIJDHMHCDAI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OIJDHMHCDAI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::OIJDHMHCDAI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OIJDHMHCDAI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IPPOLAFENGG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_IPPOLAFENGG_OFFSET))(this);
	}

	::System::String* OANPHCBBJAD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_OANPHCBBJAD_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OIJDHMHCDAI_BHPEICEOEGE_OFFSET))(this);
	}
};
