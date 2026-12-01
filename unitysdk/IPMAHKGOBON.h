#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define IPMAHKGOBON_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x18D49D30)
#define IPMAHKGOBON_ANCIJFGIHLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define IPMAHKGOBON_DJAFFENNHOD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define IPMAHKGOBON_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define IPMAHKGOBON_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define IPMAHKGOBON___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int IPMAHKGOBON_TypeDefinitionIndex = 12483;

struct alignas(4) IPMAHKGOBON
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMAHKGOBON_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPMAHKGOBON___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ANCIJFGIHLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMAHKGOBON_ANCIJFGIHLD_OFFSET))(this);
	}

	/*
	::IPMAHKGOBON FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::IPMAHKGOBON(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + IPMAHKGOBON_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 DJAFFENNHOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + IPMAHKGOBON_DJAFFENNHOD_OFFSET))(this);
	}

	/*
	static ::IPMAHKGOBON AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::IPMAHKGOBON(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + IPMAHKGOBON_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
