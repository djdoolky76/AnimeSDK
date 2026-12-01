#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IHCLBMKEPOK_FBOFDPNOBDI_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define IHCLBMKEPOK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IHCLBMKEPOK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IHCLBMKEPOK_NBGNCJBJMIP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IHCLBMKEPOK_PANDOOPGINM_OFFSET UNITYSDK_OFFSET(0x79C250)
#define IHCLBMKEPOK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IHCLBMKEPOK_TypeDefinitionIndex = 17808;

struct alignas(4) IHCLBMKEPOK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCLBMKEPOK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHCLBMKEPOK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* FBOFDPNOBDI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCLBMKEPOK_FBOFDPNOBDI_OFFSET))(this);
	}

	::System::Int32 NBGNCJBJMIP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCLBMKEPOK_NBGNCJBJMIP_OFFSET))(this);
	}

	/*
	::IHCLBMKEPOK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IHCLBMKEPOK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IHCLBMKEPOK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 PANDOOPGINM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IHCLBMKEPOK_PANDOOPGINM_OFFSET))(this);
	}
};
