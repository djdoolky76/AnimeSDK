#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GBCIBCPOAJJ_ADKDEBDFGCJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GBCIBCPOAJJ_AGOMNKBDDED_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GBCIBCPOAJJ_AKENPCNDJCB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GBCIBCPOAJJ_FGCFFDPGLEH_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define GBCIBCPOAJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GBCIBCPOAJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GBCIBCPOAJJ_OMOGJMIFGDD_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define GBCIBCPOAJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GBCIBCPOAJJ_TypeDefinitionIndex = 10940;

struct alignas(4) GBCIBCPOAJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AGOMNKBDDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_AGOMNKBDDED_OFFSET))(this);
	}

	/*
	::GBCIBCPOAJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GBCIBCPOAJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FGCFFDPGLEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_FGCFFDPGLEH_OFFSET))(this);
	}

	::System::String* ADKDEBDFGCJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_ADKDEBDFGCJ_OFFSET))(this);
	}

	::System::String* OMOGJMIFGDD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_OMOGJMIFGDD_OFFSET))(this);
	}

	::System::Int32 AKENPCNDJCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GBCIBCPOAJJ_AKENPCNDJCB_OFFSET))(this);
	}
};
