#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCADHPJLHKN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCADHPJLHKN_DBOKIPMGMKK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BCADHPJLHKN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BCADHPJLHKN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCADHPJLHKN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCADHPJLHKN_NKCEOCDDEJM_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BCADHPJLHKN_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCADHPJLHKN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCADHPJLHKN_TypeDefinitionIndex = 9191;

struct alignas(4) BCADHPJLHKN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCADHPJLHKN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 DBOKIPMGMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_DBOKIPMGMKK_OFFSET))(this);
	}

	/*
	::BCADHPJLHKN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCADHPJLHKN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCADHPJLHKN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* NKCEOCDDEJM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCADHPJLHKN_NKCEOCDDEJM_OFFSET))(this);
	}
};
