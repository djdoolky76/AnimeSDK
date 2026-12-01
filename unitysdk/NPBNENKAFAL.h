#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define NPBNENKAFAL_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define NPBNENKAFAL_DNLAHHMCGKI_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define NPBNENKAFAL_EFPGBIONKGN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define NPBNENKAFAL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define NPBNENKAFAL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define NPBNENKAFAL_ILLIJAOGPLJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define NPBNENKAFAL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int NPBNENKAFAL_TypeDefinitionIndex = 11841;

struct alignas(4) NPBNENKAFAL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNENKAFAL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPBNENKAFAL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 DNLAHHMCGKI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNENKAFAL_DNLAHHMCGKI_OFFSET))(this);
	}

	::System::String* EFPGBIONKGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNENKAFAL_EFPGBIONKGN_OFFSET))(this);
	}

	::System::Int32 ILLIJAOGPLJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNENKAFAL_ILLIJAOGPLJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPBNENKAFAL_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::NPBNENKAFAL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::NPBNENKAFAL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + NPBNENKAFAL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
