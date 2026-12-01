#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BBPBJCOCIHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1909F8A0)
#define BBPBJCOCIHH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BBPBJCOCIHH_DKHODHHPDAB_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define BBPBJCOCIHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BBPBJCOCIHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BBPBJCOCIHH_LDCBOGFPOII_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BBPBJCOCIHH_MDOKPAFBMFO_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BBPBJCOCIHH_PEBFPAKIENJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BBPBJCOCIHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BBPBJCOCIHH_TypeDefinitionIndex = 15236;

struct alignas(4) BBPBJCOCIHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBPBJCOCIHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::BBPBJCOCIHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BBPBJCOCIHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* DKHODHHPDAB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_DKHODHHPDAB_OFFSET))(this);
	}

	::System::String* PEBFPAKIENJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_PEBFPAKIENJ_OFFSET))(this);
	}

	::System::String* MDOKPAFBMFO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_MDOKPAFBMFO_OFFSET))(this);
	}

	::System::String* LDCBOGFPOII()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_LDCBOGFPOII_OFFSET))(this);
	}

	/*
	static ::BBPBJCOCIHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BBPBJCOCIHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BBPBJCOCIHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
