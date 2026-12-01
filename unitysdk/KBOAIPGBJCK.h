#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KBOAIPGBJCK_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KBOAIPGBJCK_BKOLPKECEKI_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KBOAIPGBJCK_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KBOAIPGBJCK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KBOAIPGBJCK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KBOAIPGBJCK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KBOAIPGBJCK_TypeDefinitionIndex = 13675;

struct alignas(4) KBOAIPGBJCK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOAIPGBJCK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBOAIPGBJCK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOAIPGBJCK_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KBOAIPGBJCK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KBOAIPGBJCK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KBOAIPGBJCK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOAIPGBJCK_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* BKOLPKECEKI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBOAIPGBJCK_BKOLPKECEKI_OFFSET))(this);
	}
};
