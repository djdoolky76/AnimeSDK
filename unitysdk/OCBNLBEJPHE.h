#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define OCBNLBEJPHE_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCBNLBEJPHE_BIKKHEGOOKH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define OCBNLBEJPHE_ELLOJHFGILI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define OCBNLBEJPHE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCBNLBEJPHE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCBNLBEJPHE_OGOLGBLHKPM_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define OCBNLBEJPHE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCBNLBEJPHE_TypeDefinitionIndex = 16620;

struct alignas(4) OCBNLBEJPHE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCBNLBEJPHE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 OGOLGBLHKPM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_OGOLGBLHKPM_OFFSET))(this);
	}

	::System::Int32 BIKKHEGOOKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_BIKKHEGOOKH_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::OCBNLBEJPHE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCBNLBEJPHE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ELLOJHFGILI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCBNLBEJPHE_ELLOJHFGILI_OFFSET))(this);
	}
};
