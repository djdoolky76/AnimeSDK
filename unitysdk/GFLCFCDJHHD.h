#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GFLCFCDJHHD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1A6D4620)
#define GFLCFCDJHHD_BBGJKHHBIGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GFLCFCDJHHD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GFLCFCDJHHD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFLCFCDJHHD_MHIDJICFKEE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define GFLCFCDJHHD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GFLCFCDJHHD_TypeDefinitionIndex = 17652;

struct alignas(4) GFLCFCDJHHD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLCFCDJHHD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFLCFCDJHHD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GFLCFCDJHHD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFLCFCDJHHD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFLCFCDJHHD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::GFLCFCDJHHD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GFLCFCDJHHD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GFLCFCDJHHD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BBGJKHHBIGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLCFCDJHHD_BBGJKHHBIGH_OFFSET))(this);
	}

	::System::String* MHIDJICFKEE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFLCFCDJHHD_MHIDJICFKEE_OFFSET))(this);
	}
};
