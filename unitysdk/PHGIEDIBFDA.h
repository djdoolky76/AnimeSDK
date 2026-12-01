#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define PHGIEDIBFDA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PHGIEDIBFDA_KPKFIAIACBC_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define PHGIEDIBFDA_NJCPGDPAPNK_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define PHGIEDIBFDA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PHGIEDIBFDA_TypeDefinitionIndex = 14352;

struct alignas(4) PHGIEDIBFDA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGIEDIBFDA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PHGIEDIBFDA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NJCPGDPAPNK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PHGIEDIBFDA_NJCPGDPAPNK_OFFSET))(this);
	}

	::System::Boolean KPKFIAIACBC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + PHGIEDIBFDA_KPKFIAIACBC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
