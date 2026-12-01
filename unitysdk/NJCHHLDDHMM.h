#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NJCHHLDDHMM_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1498F270)
#define NJCHHLDDHMM_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NJCHHLDDHMM_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NJCHHLDDHMM_FKPIEANGHCA_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define NJCHHLDDHMM_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NJCHHLDDHMM___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NJCHHLDDHMM_TypeDefinitionIndex = 12937;

struct alignas(4) NJCHHLDDHMM
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCHHLDDHMM_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCHHLDDHMM___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::NJCHHLDDHMM AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::NJCHHLDDHMM(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + NJCHHLDDHMM_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* FKPIEANGHCA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCHHLDDHMM_FKPIEANGHCA_OFFSET))(this);
	}

	/*
	::NJCHHLDDHMM FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NJCHHLDDHMM(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NJCHHLDDHMM_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NJCHHLDDHMM_BHPEICEOEGE_OFFSET))(this);
	}
};
