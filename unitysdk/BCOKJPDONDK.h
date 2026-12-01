#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCOKJPDONDK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCOKJPDONDK_CCDOGPLCGJH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define BCOKJPDONDK_FCPLCIMGFNI_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BCOKJPDONDK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCOKJPDONDK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCOKJPDONDK_GNILMBKFCEK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define BCOKJPDONDK_HBDPOJCHONL_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BCOKJPDONDK_NAHPPKPIKPG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define BCOKJPDONDK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCOKJPDONDK_TypeDefinitionIndex = 9380;

struct alignas(4) BCOKJPDONDK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCOKJPDONDK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* NAHPPKPIKPG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_NAHPPKPIKPG_OFFSET))(this);
	}

	::System::Int32 GNILMBKFCEK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_GNILMBKFCEK_OFFSET))(this);
	}

	/*
	::BCOKJPDONDK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCOKJPDONDK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCOKJPDONDK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* CCDOGPLCGJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_CCDOGPLCGJH_OFFSET))(this);
	}

	::System::String* HBDPOJCHONL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_HBDPOJCHONL_OFFSET))(this);
	}

	::System::Int32 FCPLCIMGFNI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCOKJPDONDK_FCPLCIMGFNI_OFFSET))(this);
	}
};
