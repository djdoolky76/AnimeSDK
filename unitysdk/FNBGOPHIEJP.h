#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FNBGOPHIEJP_AEKEAOCGPAD_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define FNBGOPHIEJP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16930DD0)
#define FNBGOPHIEJP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FNBGOPHIEJP_DIEEDBGNLFJ_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define FNBGOPHIEJP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FNBGOPHIEJP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FNBGOPHIEJP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FNBGOPHIEJP_TypeDefinitionIndex = 17431;

struct alignas(4) FNBGOPHIEJP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNBGOPHIEJP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FNBGOPHIEJP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FNBGOPHIEJP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::FNBGOPHIEJP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FNBGOPHIEJP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 AEKEAOCGPAD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_AEKEAOCGPAD_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Boolean DIEEDBGNLFJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + FNBGOPHIEJP_DIEEDBGNLFJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
