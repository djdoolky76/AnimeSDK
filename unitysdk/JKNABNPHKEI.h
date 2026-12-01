#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define JKNABNPHKEI_AIJPJIFEMDL_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JKNABNPHKEI_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1695A250)
#define JKNABNPHKEI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JKNABNPHKEI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JKNABNPHKEI_MMLIFOGEIHM_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define JKNABNPHKEI_PNHIIJFKOKD_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define JKNABNPHKEI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JKNABNPHKEI_TypeDefinitionIndex = 11742;

struct alignas(4) JKNABNPHKEI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNABNPHKEI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKNABNPHKEI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::JKNABNPHKEI AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JKNABNPHKEI(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JKNABNPHKEI_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	/*
	::JKNABNPHKEI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JKNABNPHKEI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JKNABNPHKEI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AIJPJIFEMDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNABNPHKEI_AIJPJIFEMDL_OFFSET))(this);
	}

	::System::String* PNHIIJFKOKD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNABNPHKEI_PNHIIJFKOKD_OFFSET))(this);
	}

	::System::String* MMLIFOGEIHM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JKNABNPHKEI_MMLIFOGEIHM_OFFSET))(this);
	}
};
