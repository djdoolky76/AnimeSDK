#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define MDMGJEFAGDB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1807AC20)
#define MDMGJEFAGDB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define MDMGJEFAGDB_FEECADKINPO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define MDMGJEFAGDB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define MDMGJEFAGDB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define MDMGJEFAGDB_IENJEFPMOMF_OFFSET UNITYSDK_OFFSET(0x7A19F0)
#define MDMGJEFAGDB_ILEEGLDOKHM_OFFSET UNITYSDK_OFFSET(0x79B640)
#define MDMGJEFAGDB_INHEBFFPCIE_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define MDMGJEFAGDB_KJDLKLJNKJD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define MDMGJEFAGDB_MLCADIOPOMA_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define MDMGJEFAGDB_OOMBIACFNGC_OFFSET UNITYSDK_OFFSET(0x79F990)
#define MDMGJEFAGDB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int MDMGJEFAGDB_TypeDefinitionIndex = 16233;

struct alignas(4) MDMGJEFAGDB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDMGJEFAGDB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 INHEBFFPCIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_INHEBFFPCIE_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::MDMGJEFAGDB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::MDMGJEFAGDB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KJDLKLJNKJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_KJDLKLJNKJD_OFFSET))(this);
	}

	::System::String* FEECADKINPO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_FEECADKINPO_OFFSET))(this);
	}

	::System::Int32 OOMBIACFNGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_OOMBIACFNGC_OFFSET))(this);
	}

	::System::Int32 ILEEGLDOKHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_ILEEGLDOKHM_OFFSET))(this);
	}

	::System::String* MLCADIOPOMA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_MLCADIOPOMA_OFFSET))(this);
	}

	/*
	static ::MDMGJEFAGDB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::MDMGJEFAGDB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean IENJEFPMOMF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MDMGJEFAGDB_IENJEFPMOMF_OFFSET))(this);
	}
};
