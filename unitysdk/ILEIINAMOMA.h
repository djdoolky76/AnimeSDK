#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ILEIINAMOMA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1495D0B0)
#define ILEIINAMOMA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ILEIINAMOMA_GEIBEFKMKPK_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ILEIINAMOMA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ILEIINAMOMA_OPHEFDHGNBK_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define ILEIINAMOMA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ILEIINAMOMA_TypeDefinitionIndex = 16975;

struct alignas(4) ILEIINAMOMA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIINAMOMA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEIINAMOMA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::ILEIINAMOMA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ILEIINAMOMA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ILEIINAMOMA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GEIBEFKMKPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIINAMOMA_GEIBEFKMKPK_OFFSET))(this);
	}

	::System::String* OPHEFDHGNBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILEIINAMOMA_OPHEFDHGNBK_OFFSET))(this);
	}

	/*
	static ::ILEIINAMOMA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ILEIINAMOMA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ILEIINAMOMA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
