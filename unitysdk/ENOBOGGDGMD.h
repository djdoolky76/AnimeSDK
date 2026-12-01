#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ENOBOGGDGMD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17F9D690)
#define ENOBOGGDGMD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ENOBOGGDGMD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ENOBOGGDGMD_JFALPPAIOEC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ENOBOGGDGMD_LEFEBCLKNNO_OFFSET UNITYSDK_OFFSET(0x793020)
#define ENOBOGGDGMD_LFKOJKOHELI_OFFSET UNITYSDK_OFFSET(0x79F780)
#define ENOBOGGDGMD_NBJEDEIGEAN_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define ENOBOGGDGMD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ENOBOGGDGMD_TypeDefinitionIndex = 16510;

struct alignas(4) ENOBOGGDGMD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENOBOGGDGMD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 LFKOJKOHELI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_LFKOJKOHELI_OFFSET))(this);
	}

	::System::Int32 LEFEBCLKNNO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_LEFEBCLKNNO_OFFSET))(this);
	}

	/*
	::ENOBOGGDGMD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ENOBOGGDGMD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NBJEDEIGEAN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_NBJEDEIGEAN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ENOBOGGDGMD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ENOBOGGDGMD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 JFALPPAIOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ENOBOGGDGMD_JFALPPAIOEC_OFFSET))(this);
	}
};
