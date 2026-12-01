#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DBPEMODDIEP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190B8120)
#define DBPEMODDIEP_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DBPEMODDIEP_COPBNOCOKBK_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define DBPEMODDIEP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DBPEMODDIEP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DBPEMODDIEP_HACJMDMLOLA_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DBPEMODDIEP_HHDKGANKNIJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DBPEMODDIEP_NAHGJKPPIPH_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define DBPEMODDIEP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DBPEMODDIEP_TypeDefinitionIndex = 13065;

struct alignas(4) DBPEMODDIEP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBPEMODDIEP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::DBPEMODDIEP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DBPEMODDIEP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DBPEMODDIEP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* COPBNOCOKBK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_COPBNOCOKBK_OFFSET))(this);
	}

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::String* HHDKGANKNIJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_HHDKGANKNIJ_OFFSET))(this);
	}

	::System::Int32 HACJMDMLOLA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_HACJMDMLOLA_OFFSET))(this);
	}

	/*
	static ::DBPEMODDIEP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DBPEMODDIEP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DBPEMODDIEP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 NAHGJKPPIPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DBPEMODDIEP_NAHGJKPPIPH_OFFSET))(this);
	}
};
