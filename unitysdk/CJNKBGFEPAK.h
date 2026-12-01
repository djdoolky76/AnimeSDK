#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define CJNKBGFEPAK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1689D280)
#define CJNKBGFEPAK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CJNKBGFEPAK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CJNKBGFEPAK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CJNKBGFEPAK_HPKGKJILKLK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CJNKBGFEPAK_JEPCAOIJNHG_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define CJNKBGFEPAK_KKEIOLLBCJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define CJNKBGFEPAK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CJNKBGFEPAK_TypeDefinitionIndex = 15089;

struct alignas(4) CJNKBGFEPAK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJNKBGFEPAK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::CJNKBGFEPAK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CJNKBGFEPAK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HPKGKJILKLK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_HPKGKJILKLK_OFFSET))(this);
	}

	/*
	static ::CJNKBGFEPAK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CJNKBGFEPAK(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* KKEIOLLBCJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_KKEIOLLBCJM_OFFSET))(this);
	}

	::System::String* JEPCAOIJNHG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJNKBGFEPAK_JEPCAOIJNHG_OFFSET))(this);
	}
};
