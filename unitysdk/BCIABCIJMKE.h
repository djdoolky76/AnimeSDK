#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define BCIABCIJMKE_BDLLPHMIFPH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define BCIABCIJMKE_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define BCIABCIJMKE_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define BCIABCIJMKE_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define BCIABCIJMKE_IFHAJGFAEGN_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define BCIABCIJMKE_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79B490)
#define BCIABCIJMKE_PIOBLPCEIJP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define BCIABCIJMKE___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int BCIABCIJMKE_TypeDefinitionIndex = 13509;

struct alignas(4) BCIABCIJMKE
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCIABCIJMKE___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* IFHAJGFAEGN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_IFHAJGFAEGN_OFFSET))(this);
	}

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::BCIABCIJMKE FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::BCIABCIJMKE(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + BCIABCIJMKE_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* PIOBLPCEIJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_PIOBLPCEIJP_OFFSET))(this);
	}

	::System::Int32 BDLLPHMIFPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BCIABCIJMKE_BDLLPHMIFPH_OFFSET))(this);
	}
};
