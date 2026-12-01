#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OBNNNMBNPJH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1808EBD0)
#define OBNNNMBNPJH_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OBNNNMBNPJH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OBNNNMBNPJH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OBNNNMBNPJH_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define OBNNNMBNPJH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OBNNNMBNPJH_TypeDefinitionIndex = 16735;

struct alignas(4) OBNNNMBNPJH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNNNMBNPJH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNNNMBNPJH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::OBNNNMBNPJH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OBNNNMBNPJH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OBNNNMBNPJH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNNNMBNPJH_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::OBNNNMBNPJH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OBNNNMBNPJH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OBNNNMBNPJH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OBNNNMBNPJH_MBNIKIOKLAJ_OFFSET))(this);
	}
};
