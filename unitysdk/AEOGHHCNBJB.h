#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AEOGHHCNBJB_AFFDDFIPBMK_OFFSET UNITYSDK_OFFSET(0x79C250)
#define AEOGHHCNBJB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AEOGHHCNBJB_DKPIMHDCAGI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define AEOGHHCNBJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AEOGHHCNBJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AEOGHHCNBJB_KELLAJGJLBH_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AEOGHHCNBJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AEOGHHCNBJB_TypeDefinitionIndex = 10309;

struct alignas(4) AEOGHHCNBJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEOGHHCNBJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFFDDFIPBMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_AFFDDFIPBMK_OFFSET))(this);
	}

	::System::Int32 DKPIMHDCAGI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_DKPIMHDCAGI_OFFSET))(this);
	}

	/*
	::AEOGHHCNBJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AEOGHHCNBJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* KELLAJGJLBH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AEOGHHCNBJB_KELLAJGJLBH_OFFSET))(this);
	}
};
