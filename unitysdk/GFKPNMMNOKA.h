#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define GFKPNMMNOKA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145403D0)
#define GFKPNMMNOKA_COMBHAEFMOF_OFFSET UNITYSDK_OFFSET(0x79C250)
#define GFKPNMMNOKA_DNGKJIGANEB_OFFSET UNITYSDK_OFFSET(0x7A75D0)
#define GFKPNMMNOKA_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define GFKPNMMNOKA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define GFKPNMMNOKA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define GFKPNMMNOKA_HCAJHMHNIEM_OFFSET UNITYSDK_OFFSET(0x79A880)
#define GFKPNMMNOKA_KMLHLGGPAMO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define GFKPNMMNOKA_NPKIAJHDAIE_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define GFKPNMMNOKA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int GFKPNMMNOKA_TypeDefinitionIndex = 10159;

struct alignas(4) GFKPNMMNOKA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFKPNMMNOKA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::GFKPNMMNOKA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::GFKPNMMNOKA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 HCAJHMHNIEM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_HCAJHMHNIEM_OFFSET))(this);
	}

	::System::Int32 KMLHLGGPAMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_KMLHLGGPAMO_OFFSET))(this);
	}

	::System::Int32 NPKIAJHDAIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_NPKIAJHDAIE_OFFSET))(this);
	}

	/*
	static ::GFKPNMMNOKA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::GFKPNMMNOKA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 COMBHAEFMOF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_COMBHAEFMOF_OFFSET))(this);
	}

	::System::Boolean DNGKJIGANEB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + GFKPNMMNOKA_DNGKJIGANEB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
