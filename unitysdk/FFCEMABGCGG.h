#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define FFCEMABGCGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x179967E0)
#define FFCEMABGCGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define FFCEMABGCGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define FFCEMABGCGG_GHNENOCKFGG_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define FFCEMABGCGG_JFALPPAIOEC_OFFSET UNITYSDK_OFFSET(0x79A880)
#define FFCEMABGCGG_KIPPFCKFLPA_OFFSET UNITYSDK_OFFSET(0x79C250)
#define FFCEMABGCGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int FFCEMABGCGG_TypeDefinitionIndex = 16641;

struct alignas(4) FFCEMABGCGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCEMABGCGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFCEMABGCGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::FFCEMABGCGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::FFCEMABGCGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + FFCEMABGCGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GHNENOCKFGG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCEMABGCGG_GHNENOCKFGG_OFFSET))(this);
	}

	::System::Int32 JFALPPAIOEC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCEMABGCGG_JFALPPAIOEC_OFFSET))(this);
	}

	/*
	static ::FFCEMABGCGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::FFCEMABGCGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + FFCEMABGCGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KIPPFCKFLPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + FFCEMABGCGG_KIPPFCKFLPA_OFFSET))(this);
	}
};
