#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ENHBJIAJAHH_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174F4450)
#define ENHBJIAJAHH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENHBJIAJAHH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENHBJIAJAHH_HOEKFPDAEDC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENHBJIAJAHH_LJHINANHEOM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ENHBJIAJAHH_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ENHBJIAJAHH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENHBJIAJAHH_TypeDefinitionIndex = 12048;

struct alignas(4) ENHBJIAJAHH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENHBJIAJAHH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	static ::ENHBJIAJAHH AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENHBJIAJAHH(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* LJHINANHEOM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_LJHINANHEOM_OFFSET))(this);
	}

	::System::Int32 HOEKFPDAEDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_HOEKFPDAEDC_OFFSET))(this);
	}

	/*
	::ENHBJIAJAHH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENHBJIAJAHH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENHBJIAJAHH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
