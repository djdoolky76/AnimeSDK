#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define CLHGCEOJNGG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190284E0)
#define CLHGCEOJNGG_BPPCLKNLMNL_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define CLHGCEOJNGG_CEKGACIEKDE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define CLHGCEOJNGG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define CLHGCEOJNGG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define CLHGCEOJNGG_ILKGHMIPPOD_OFFSET UNITYSDK_OFFSET(0x79A880)
#define CLHGCEOJNGG_JBAKBOEEFHF_OFFSET UNITYSDK_OFFSET(0x79B490)
#define CLHGCEOJNGG_MKOEPPMLKID_OFFSET UNITYSDK_OFFSET(0x79C250)
#define CLHGCEOJNGG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int CLHGCEOJNGG_TypeDefinitionIndex = 9596;

struct alignas(4) CLHGCEOJNGG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLHGCEOJNGG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 ILKGHMIPPOD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_ILKGHMIPPOD_OFFSET))(this);
	}

	/*
	::CLHGCEOJNGG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::CLHGCEOJNGG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 CEKGACIEKDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_CEKGACIEKDE_OFFSET))(this);
	}

	/*
	static ::CLHGCEOJNGG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::CLHGCEOJNGG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 BPPCLKNLMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_BPPCLKNLMNL_OFFSET))(this);
	}

	::System::Int32 JBAKBOEEFHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_JBAKBOEEFHF_OFFSET))(this);
	}

	::System::Int32 MKOEPPMLKID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHGCEOJNGG_MKOEPPMLKID_OFFSET))(this);
	}
};
