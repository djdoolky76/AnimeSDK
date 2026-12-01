#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define JAAOMHCHBMI_DCPLGIFBPBH_1_OFFSET UNITYSDK_OFFSET(0x1495F4D0)
#define JAAOMHCHBMI_DCPLGIFBPBH_OFFSET UNITYSDK_OFFSET(0x1495F470)
#define JAAOMHCHBMI_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define JAAOMHCHBMI_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define JAAOMHCHBMI_OCFDAOHPIAJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define JAAOMHCHBMI___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int JAAOMHCHBMI_TypeDefinitionIndex = 15620;

struct alignas(4) JAAOMHCHBMI
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAOMHCHBMI_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAAOMHCHBMI___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::JAAOMHCHBMI FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAAOMHCHBMI(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAAOMHCHBMI_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 OCFDAOHPIAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + JAAOMHCHBMI_OCFDAOHPIAJ_OFFSET))(this);
	}

	/*
	static ::JAAOMHCHBMI DCPLGIFBPBH(::FlatBuffers::ByteBuffer* AAAJLJLBBDI, ::JAAOMHCHBMI CCPFNEJPEPE)
	{
		return ((::JAAOMHCHBMI(*)(::FlatBuffers::ByteBuffer*, ::JAAOMHCHBMI))((::PBYTE)hIl2Cpp + JAAOMHCHBMI_DCPLGIFBPBH_OFFSET))(AAAJLJLBBDI, CCPFNEJPEPE);
	}
	*/

	/*
	static ::JAAOMHCHBMI DCPLGIFBPBH_1(::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::JAAOMHCHBMI(*)(::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + JAAOMHCHBMI_DCPLGIFBPBH_1_OFFSET))(AAAJLJLBBDI);
	}
	*/
};
