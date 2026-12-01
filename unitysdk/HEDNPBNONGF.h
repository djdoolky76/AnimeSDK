#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define HEDNPBNONGF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16DFBBF0)
#define HEDNPBNONGF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HEDNPBNONGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HEDNPBNONGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HEDNPBNONGF_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define HEDNPBNONGF_IAFCKIEKBAA_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define HEDNPBNONGF_KJCBGCEDAGH_OFFSET UNITYSDK_OFFSET(0x79C250)
#define HEDNPBNONGF_ODEIBJJGJHK_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define HEDNPBNONGF_OLBBACLOHAM_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HEDNPBNONGF_OPKMFCKLCMA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define HEDNPBNONGF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HEDNPBNONGF_TypeDefinitionIndex = 16655;

struct alignas(4) HEDNPBNONGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEDNPBNONGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	static ::HEDNPBNONGF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HEDNPBNONGF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HEDNPBNONGF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 KJCBGCEDAGH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_KJCBGCEDAGH_OFFSET))(this);
	}

	::System::Int32 OPKMFCKLCMA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_OPKMFCKLCMA_OFFSET))(this);
	}

	/*
	::HEDNPBNONGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HEDNPBNONGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HEDNPBNONGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 IAFCKIEKBAA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_IAFCKIEKBAA_OFFSET))(this);
	}

	::System::Int32 ODEIBJJGJHK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_ODEIBJJGJHK_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 OLBBACLOHAM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HEDNPBNONGF_OLBBACLOHAM_OFFSET))(this);
	}
};
