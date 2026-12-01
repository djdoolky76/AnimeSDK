#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AKJFMJLKINO_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AKJFMJLKINO_DOEGEICCHJF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define AKJFMJLKINO_FGKJCODMBED_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AKJFMJLKINO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AKJFMJLKINO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AKJFMJLKINO_MPPHKFMPNFH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define AKJFMJLKINO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AKJFMJLKINO_TypeDefinitionIndex = 9819;

struct alignas(4) AKJFMJLKINO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFMJLKINO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKJFMJLKINO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FGKJCODMBED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFMJLKINO_FGKJCODMBED_OFFSET))(this);
	}

	::System::Int32 DOEGEICCHJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFMJLKINO_DOEGEICCHJF_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFMJLKINO_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* MPPHKFMPNFH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKJFMJLKINO_MPPHKFMPNFH_OFFSET))(this);
	}

	/*
	::AKJFMJLKINO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AKJFMJLKINO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AKJFMJLKINO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
