#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Struct.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define MBEJEDDNLOH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MBEJEDDNLOH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MBEJEDDNLOH_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x7AA270)
#define MBEJEDDNLOH_PHBGMEMPGLG_OFFSET UNITYSDK_OFFSET(0x7AA240)
#define MBEJEDDNLOH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MBEJEDDNLOH_TypeDefinitionIndex = 12011;

struct alignas(4) MBEJEDDNLOH
{
	::FlatBuffers::Struct AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEJEDDNLOH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBEJEDDNLOH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::MBEJEDDNLOH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MBEJEDDNLOH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MBEJEDDNLOH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PHBGMEMPGLG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEJEDDNLOH_PHBGMEMPGLG_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MBEJEDDNLOH_OOKEEBOKIJF_OFFSET))(this);
	}
};
