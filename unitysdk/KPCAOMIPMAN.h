#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPCAOMIPMAN_AKINOBIGDFG_OFFSET UNITYSDK_OFFSET(0x7A8E80)
#define KPCAOMIPMAN_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C456C0)
#define KPCAOMIPMAN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPCAOMIPMAN_EDJOLNAGCIA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KPCAOMIPMAN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPCAOMIPMAN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPCAOMIPMAN_LJMKMCJBICC_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KPCAOMIPMAN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPCAOMIPMAN_TypeDefinitionIndex = 12453;

struct alignas(4) KPCAOMIPMAN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPCAOMIPMAN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* EDJOLNAGCIA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_EDJOLNAGCIA_OFFSET))(this);
	}

	::System::String* LJMKMCJBICC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_LJMKMCJBICC_OFFSET))(this);
	}

	::System::Single AKINOBIGDFG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_AKINOBIGDFG_OFFSET))(this);
	}

	/*
	static ::KPCAOMIPMAN AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPCAOMIPMAN(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KPCAOMIPMAN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPCAOMIPMAN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPCAOMIPMAN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
