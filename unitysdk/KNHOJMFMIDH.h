#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define KNHOJMFMIDH_AOGGBCMHDCC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KNHOJMFMIDH_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79B640)
#define KNHOJMFMIDH_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KNHOJMFMIDH_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KNHOJMFMIDH___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KNHOJMFMIDH_TypeDefinitionIndex = 12726;

struct alignas(4) KNHOJMFMIDH
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOJMFMIDH_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHOJMFMIDH___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AOGGBCMHDCC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOJMFMIDH_AOGGBCMHDCC_OFFSET))(this);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KNHOJMFMIDH_BEDMNBGFKIO_OFFSET))(this);
	}

	/*
	::KNHOJMFMIDH FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KNHOJMFMIDH(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KNHOJMFMIDH_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
