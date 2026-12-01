#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KGPIEGOJACG_AKHLFNCMKLK_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KGPIEGOJACG_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x158CAA90)
#define KGPIEGOJACG_CNBFBIJNCPP_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define KGPIEGOJACG_FHGDGCHBDEJ_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KGPIEGOJACG_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KGPIEGOJACG_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGPIEGOJACG_HPNOIOMOLLJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KGPIEGOJACG_ILELLLLFDDP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KGPIEGOJACG_JNMLOHBEGMC_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KGPIEGOJACG___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGPIEGOJACG_TypeDefinitionIndex = 13198;

struct alignas(4) KGPIEGOJACG
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGPIEGOJACG___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	/*
	::KGPIEGOJACG FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGPIEGOJACG(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGPIEGOJACG_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 ILELLLLFDDP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_ILELLLLFDDP_OFFSET))(this);
	}

	::System::String* FHGDGCHBDEJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_FHGDGCHBDEJ_OFFSET))(this);
	}

	/*
	static ::KGPIEGOJACG AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KGPIEGOJACG(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KGPIEGOJACG_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* JNMLOHBEGMC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_JNMLOHBEGMC_OFFSET))(this);
	}

	::System::String* CNBFBIJNCPP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_CNBFBIJNCPP_OFFSET))(this);
	}

	::System::String* HPNOIOMOLLJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_HPNOIOMOLLJ_OFFSET))(this);
	}

	::System::String* AKHLFNCMKLK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPIEGOJACG_AKHLFNCMKLK_OFFSET))(this);
	}
};
