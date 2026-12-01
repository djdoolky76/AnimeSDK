#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define HOOPAKOJCBP_AENCOJMECNG_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define HOOPAKOJCBP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16E08B60)
#define HOOPAKOJCBP_BDKCJBIKBNH_OFFSET UNITYSDK_OFFSET(0x792890)
#define HOOPAKOJCBP_CEGHBLNPBOC_OFFSET UNITYSDK_OFFSET(0x79B640)
#define HOOPAKOJCBP_DFABEMMNCKB_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define HOOPAKOJCBP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define HOOPAKOJCBP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define HOOPAKOJCBP_HKHMIPOGEBP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define HOOPAKOJCBP_HPBHLCGDCKA_OFFSET UNITYSDK_OFFSET(0x79E9F0)
#define HOOPAKOJCBP_LADJFOKIBCL_OFFSET UNITYSDK_OFFSET(0x7A1430)
#define HOOPAKOJCBP_LDOLDDMLEOF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define HOOPAKOJCBP_LIAOHJEECIK_OFFSET UNITYSDK_OFFSET(0x79F910)
#define HOOPAKOJCBP_MJJDIDAPOCH_OFFSET UNITYSDK_OFFSET(0x79B490)
#define HOOPAKOJCBP_OOKEEBOKIJF_OFFSET UNITYSDK_OFFSET(0x79A880)
#define HOOPAKOJCBP_PBALDPDFENP_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define HOOPAKOJCBP_PCNCHMFACPC_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define HOOPAKOJCBP_PMBKGLIICFP_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define HOOPAKOJCBP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int HOOPAKOJCBP_TypeDefinitionIndex = 9724;

struct alignas(4) HOOPAKOJCBP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOOPAKOJCBP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 MJJDIDAPOCH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_MJJDIDAPOCH_OFFSET))(this);
	}

	::System::Int32 PCNCHMFACPC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_PCNCHMFACPC_OFFSET))(this);
	}

	/*
	::HOOPAKOJCBP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::HOOPAKOJCBP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	/*
	static ::HOOPAKOJCBP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::HOOPAKOJCBP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 HPBHLCGDCKA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_HPBHLCGDCKA_OFFSET))(this);
	}

	::System::Int32 OOKEEBOKIJF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_OOKEEBOKIJF_OFFSET))(this);
	}

	::System::String* LIAOHJEECIK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_LIAOHJEECIK_OFFSET))(this);
	}

	::System::String* PMBKGLIICFP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_PMBKGLIICFP_OFFSET))(this);
	}

	::System::Int32 CEGHBLNPBOC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_CEGHBLNPBOC_OFFSET))(this);
	}

	::System::Int32 HKHMIPOGEBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_HKHMIPOGEBP_OFFSET))(this);
	}

	::System::String* LDOLDDMLEOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_LDOLDDMLEOF_OFFSET))(this);
	}

	::System::Int32 PBALDPDFENP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_PBALDPDFENP_OFFSET))(this);
	}

	::System::Int32 AENCOJMECNG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_AENCOJMECNG_OFFSET))(this);
	}

	::System::Int32 BDKCJBIKBNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_BDKCJBIKBNH_OFFSET))(this);
	}

	::System::Int32 LADJFOKIBCL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_LADJFOKIBCL_OFFSET))(this);
	}

	::System::String* DFABEMMNCKB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HOOPAKOJCBP_DFABEMMNCKB_OFFSET))(this);
	}
};
