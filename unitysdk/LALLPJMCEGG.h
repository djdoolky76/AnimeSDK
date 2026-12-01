#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LALLPJMCEGG_AIDILKBONEI_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LALLPJMCEGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1638DFE0)
#define LALLPJMCEGG_BFNCIKBAHGH_OFFSET UNITYSDK_OFFSET(0x79B640)
#define LALLPJMCEGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LALLPJMCEGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LALLPJMCEGG_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LALLPJMCEGG_JEPMOLBJPBN_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define LALLPJMCEGG_JONMICJOGHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LALLPJMCEGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LALLPJMCEGG_TypeDefinitionIndex = 12589;

struct alignas(4) LALLPJMCEGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALLPJMCEGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 JONMICJOGHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_JONMICJOGHF_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* JEPMOLBJPBN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_JEPMOLBJPBN_OFFSET))(this);
	}

	/*
	::LALLPJMCEGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LALLPJMCEGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LALLPJMCEGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::LALLPJMCEGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LALLPJMCEGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LALLPJMCEGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BFNCIKBAHGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_BFNCIKBAHGH_OFFSET))(this);
	}

	::System::Int32 AIDILKBONEI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LALLPJMCEGG_AIDILKBONEI_OFFSET))(this);
	}
};
