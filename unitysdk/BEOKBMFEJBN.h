#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BEOKBMFEJBN_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BEOKBMFEJBN_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BEOKBMFEJBN_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BEOKBMFEJBN_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BEOKBMFEJBN_HALIKBGILDE_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BEOKBMFEJBN_IJFHGBADADJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BEOKBMFEJBN___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BEOKBMFEJBN_TypeDefinitionIndex = 9216;

struct alignas(4) BEOKBMFEJBN
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEOKBMFEJBN___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_ELNBPOACCMK_OFFSET))(this);
	}

	::System::String* HALIKBGILDE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_HALIKBGILDE_OFFSET))(this);
	}

	/*
	::BEOKBMFEJBN FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BEOKBMFEJBN(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IJFHGBADADJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_IJFHGBADADJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BEOKBMFEJBN_BHPEICEOEGE_OFFSET))(this);
	}
};
