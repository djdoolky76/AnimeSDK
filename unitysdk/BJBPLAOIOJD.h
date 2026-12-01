#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BJBPLAOIOJD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x185F4850)
#define BJBPLAOIOJD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BJBPLAOIOJD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BJBPLAOIOJD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BJBPLAOIOJD_GLPGPCPICNA_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define BJBPLAOIOJD_OCALCEJPCLH_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define BJBPLAOIOJD_OGEAHGFMLKA_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BJBPLAOIOJD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BJBPLAOIOJD_TypeDefinitionIndex = 11893;

struct alignas(4) BJBPLAOIOJD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJBPLAOIOJD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* OGEAHGFMLKA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_OGEAHGFMLKA_OFFSET))(this);
	}

	::System::Boolean OCALCEJPCLH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_OCALCEJPCLH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::BJBPLAOIOJD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::BJBPLAOIOJD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::BJBPLAOIOJD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BJBPLAOIOJD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 GLPGPCPICNA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BJBPLAOIOJD_GLPGPCPICNA_OFFSET))(this);
	}
};
