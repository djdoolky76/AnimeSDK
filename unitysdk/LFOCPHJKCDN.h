#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFOCPHJKCDN_AGOMNKBDDED_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LFOCPHJKCDN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFOCPHJKCDN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFOCPHJKCDN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFOCPHJKCDN_LGCBCMFIEHI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define LFOCPHJKCDN_ODCLHGHKJOJ_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define LFOCPHJKCDN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFOCPHJKCDN_TypeDefinitionIndex = 16121;

struct alignas(4) LFOCPHJKCDN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFOCPHJKCDN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::LFOCPHJKCDN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFOCPHJKCDN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 AGOMNKBDDED()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_AGOMNKBDDED_OFFSET))(this);
	}

	::System::Int32 ODCLHGHKJOJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_ODCLHGHKJOJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* LGCBCMFIEHI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOCPHJKCDN_LGCBCMFIEHI_OFFSET))(this);
	}
};
