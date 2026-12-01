#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define IDONMPLBODE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IDONMPLBODE_FKGONDMCBPD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define IDONMPLBODE_GEBHGHCIPFB_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IDONMPLBODE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IDONMPLBODE_ILJBKJFOMJA_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define IDONMPLBODE_JFLPNIHMHJC_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IDONMPLBODE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IDONMPLBODE_TypeDefinitionIndex = 17439;

struct alignas(4) IDONMPLBODE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDONMPLBODE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDONMPLBODE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 GEBHGHCIPFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDONMPLBODE_GEBHGHCIPFB_OFFSET))(this);
	}

	/*
	::IDONMPLBODE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IDONMPLBODE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IDONMPLBODE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* FKGONDMCBPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDONMPLBODE_FKGONDMCBPD_OFFSET))(this);
	}

	::System::Int32 ILJBKJFOMJA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDONMPLBODE_ILJBKJFOMJA_OFFSET))(this);
	}

	::System::Int32 JFLPNIHMHJC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IDONMPLBODE_JFLPNIHMHJC_OFFSET))(this);
	}
};
