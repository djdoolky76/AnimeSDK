#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JMABKLPBHJJ_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17445900)
#define JMABKLPBHJJ_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JMABKLPBHJJ_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JMABKLPBHJJ_MLLIFNDOMGF_OFFSET UNITYSDK_OFFSET(0x7F9D80)
#define JMABKLPBHJJ_NOFEHPFAHOP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JMABKLPBHJJ___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JMABKLPBHJJ_TypeDefinitionIndex = 16475;

struct alignas(4) JMABKLPBHJJ
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMABKLPBHJJ_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMABKLPBHJJ___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NOFEHPFAHOP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JMABKLPBHJJ_NOFEHPFAHOP_OFFSET))(this);
	}

	::System::Boolean MLLIFNDOMGF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JMABKLPBHJJ_MLLIFNDOMGF_OFFSET))(this);
	}

	/*
	::JMABKLPBHJJ FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JMABKLPBHJJ(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JMABKLPBHJJ_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::JMABKLPBHJJ AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::JMABKLPBHJJ(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + JMABKLPBHJJ_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
