#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IHFKNHLGJMP_ABHDACHBDKF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define IHFKNHLGJMP_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x85CC30)
#define IHFKNHLGJMP_FBOPPBJHFMP_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define IHFKNHLGJMP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IHFKNHLGJMP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHFKNHLGJMP_OJIJEHHJPFG_OFFSET UNITYSDK_OFFSET(0x7AA2A0)
#define IHFKNHLGJMP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IHFKNHLGJMP_TypeDefinitionIndex = 11640;

struct alignas(4) IHFKNHLGJMP
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFKNHLGJMP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_AFFDDFIPBMK_OFFSET))(this);
	}

	/*
	::IHFKNHLGJMP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHFKNHLGJMP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OJIJEHHJPFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_OJIJEHHJPFG_OFFSET))(this);
	}

	::System::Int32 FBOPPBJHFMP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_FBOPPBJHFMP_OFFSET))(this);
	}

	::System::Int32 ABHDACHBDKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHFKNHLGJMP_ABHDACHBDKF_OFFSET))(this);
	}
};
