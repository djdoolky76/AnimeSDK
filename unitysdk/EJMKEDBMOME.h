#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define EJMKEDBMOME_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x145AD5E0)
#define EJMKEDBMOME_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define EJMKEDBMOME_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define EJMKEDBMOME_GBAMNJPGHEO_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define EJMKEDBMOME_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define EJMKEDBMOME_IHNIGJCDLJO_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define EJMKEDBMOME_MEEOFOOJIMJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define EJMKEDBMOME___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int EJMKEDBMOME_TypeDefinitionIndex = 16298;

struct alignas(4) EJMKEDBMOME
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMKEDBMOME_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJMKEDBMOME___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMKEDBMOME_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 MEEOFOOJIMJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMKEDBMOME_MEEOFOOJIMJ_OFFSET))(this);
	}

	/*
	static ::EJMKEDBMOME AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::EJMKEDBMOME(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + EJMKEDBMOME_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* IHNIGJCDLJO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMKEDBMOME_IHNIGJCDLJO_OFFSET))(this);
	}

	/*
	::EJMKEDBMOME FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::EJMKEDBMOME(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + EJMKEDBMOME_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GBAMNJPGHEO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EJMKEDBMOME_GBAMNJPGHEO_OFFSET))(this);
	}
};
