#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DIDDBFLBPAL_AHOFIIFJOIG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DIDDBFLBPAL_BOEIJLMGGOA_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DIDDBFLBPAL_CAAGBGCJGHI_OFFSET UNITYSDK_OFFSET(0x80F5F0)
#define DIDDBFLBPAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DIDDBFLBPAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DIDDBFLBPAL_KNJDNDKOMCB_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define DIDDBFLBPAL_LGEPGHBOFFC_OFFSET UNITYSDK_OFFSET(0x79C250)
#define DIDDBFLBPAL_MOAIPBMGMKO_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DIDDBFLBPAL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DIDDBFLBPAL_TypeDefinitionIndex = 16880;

struct alignas(4) DIDDBFLBPAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIDDBFLBPAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DIDDBFLBPAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DIDDBFLBPAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 LGEPGHBOFFC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_LGEPGHBOFFC_OFFSET))(this);
	}

	::System::String* AHOFIIFJOIG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_AHOFIIFJOIG_OFFSET))(this);
	}

	::System::String* MOAIPBMGMKO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_MOAIPBMGMKO_OFFSET))(this);
	}

	::System::Int32 KNJDNDKOMCB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_KNJDNDKOMCB_OFFSET))(this);
	}

	::System::UInt64 CAAGBGCJGHI()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_CAAGBGCJGHI_OFFSET))(this);
	}

	::System::Int32 BOEIJLMGGOA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DIDDBFLBPAL_BOEIJLMGGOA_OFFSET))(this);
	}
};
