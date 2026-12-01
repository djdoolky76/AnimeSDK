#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KABJFOLBKBJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1CBAEC60)
#define KABJFOLBKBJ_CFPBDEJNMOJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define KABJFOLBKBJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KABJFOLBKBJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KABJFOLBKBJ_HPIBCGNONIF_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KABJFOLBKBJ_LANBHMKNHKK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KABJFOLBKBJ_LBJCOOLBJKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KABJFOLBKBJ_NFDHLFNDPCH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define KABJFOLBKBJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KABJFOLBKBJ_TypeDefinitionIndex = 16426;

struct alignas(4) KABJFOLBKBJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KABJFOLBKBJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KABJFOLBKBJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KABJFOLBKBJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* LBJCOOLBJKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_LBJCOOLBJKJ_OFFSET))(this);
	}

	::System::Int32 CFPBDEJNMOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_CFPBDEJNMOJ_OFFSET))(this);
	}

	::System::Int32 LANBHMKNHKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_LANBHMKNHKK_OFFSET))(this);
	}

	/*
	static ::KABJFOLBKBJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KABJFOLBKBJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NFDHLFNDPCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_NFDHLFNDPCH_OFFSET))(this);
	}

	::System::String* HPIBCGNONIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KABJFOLBKBJ_HPIBCGNONIF_OFFSET))(this);
	}
};
