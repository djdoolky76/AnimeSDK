#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CDGDPENIJKK_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x174DE040)
#define CDGDPENIJKK_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x795B80)
#define CDGDPENIJKK_BHEDIJDEBBG_OFFSET UNITYSDK_OFFSET(0x7A1500)
#define CDGDPENIJKK_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CDGDPENIJKK_GCMLPAGIIPE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CDGDPENIJKK_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CDGDPENIJKK___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CDGDPENIJKK_TypeDefinitionIndex = 12625;

struct alignas(4) CDGDPENIJKK
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGDPENIJKK_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGDPENIJKK___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGDPENIJKK_BFNCIKBAHGH_OFFSET))(this);
	}

	/*
	static ::CDGDPENIJKK AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 DBEGEGPGOON, ::System::Int32 FNHICHPIEML, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CDGDPENIJKK(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CDGDPENIJKK_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, DBEGEGPGOON, FNHICHPIEML, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 GCMLPAGIIPE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGDPENIJKK_GCMLPAGIIPE_OFFSET))(this);
	}

	::System::Int32 BHEDIJDEBBG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGDPENIJKK_BHEDIJDEBBG_OFFSET))(this);
	}

	/*
	::CDGDPENIJKK FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CDGDPENIJKK(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CDGDPENIJKK_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
