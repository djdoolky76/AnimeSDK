#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define LFKKCHNEOHP_AHFFMCIJCKD_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define LFKKCHNEOHP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C48450)
#define LFKKCHNEOHP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define LFKKCHNEOHP_BKIFMDBOINP_OFFSET UNITYSDK_OFFSET(0x7E27B0)
#define LFKKCHNEOHP_BMPDMDIDMJL_OFFSET UNITYSDK_OFFSET(0x79C250)
#define LFKKCHNEOHP_CCMEHPIIJPA_OFFSET UNITYSDK_OFFSET(0x79F990)
#define LFKKCHNEOHP_CGDDOOICMKK_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define LFKKCHNEOHP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define LFKKCHNEOHP_FKFBMBPIBMO_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define LFKKCHNEOHP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define LFKKCHNEOHP_JDFPMOMHHPC_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define LFKKCHNEOHP_LFNEHPJLNGJ_OFFSET UNITYSDK_OFFSET(0x79F390)
#define LFKKCHNEOHP_MAEELMMGMJH_OFFSET UNITYSDK_OFFSET(0x79F910)
#define LFKKCHNEOHP_MBDJEGKABAO_OFFSET UNITYSDK_OFFSET(0x79B490)
#define LFKKCHNEOHP_NIHJNBKAPKL_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define LFKKCHNEOHP_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x796130)
#define LFKKCHNEOHP_PFMBKNKLMDE_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define LFKKCHNEOHP_PMIGAEKNHFG_OFFSET UNITYSDK_OFFSET(0x79BE90)
#define LFKKCHNEOHP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int LFKKCHNEOHP_TypeDefinitionIndex = 16300;

struct alignas(4) LFKKCHNEOHP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFKKCHNEOHP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 PMIGAEKNHFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_PMIGAEKNHFG_OFFSET))(this);
	}

	::System::Int32 CGDDOOICMKK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_CGDDOOICMKK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_BHPEICEOEGE_OFFSET))(this);
	}

	::System::String* JDFPMOMHHPC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_JDFPMOMHHPC_OFFSET))(this);
	}

	::System::Int32 BMPDMDIDMJL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_BMPDMDIDMJL_OFFSET))(this);
	}

	::System::Int32 CCMEHPIIJPA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_CCMEHPIIJPA_OFFSET))(this);
	}

	::System::Int32 FKFBMBPIBMO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_FKFBMBPIBMO_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_OOEEAAOMMJD_OFFSET))(this);
	}

	::System::String* LFNEHPJLNGJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_LFNEHPJLNGJ_OFFSET))(this);
	}

	::System::Int32 AHFFMCIJCKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_AHFFMCIJCKD_OFFSET))(this);
	}

	::System::Boolean BKIFMDBOINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_BKIFMDBOINP_OFFSET))(this);
	}

	::System::String* MAEELMMGMJH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_MAEELMMGMJH_OFFSET))(this);
	}

	/*
	::LFKKCHNEOHP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::LFKKCHNEOHP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 NIHJNBKAPKL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_NIHJNBKAPKL_OFFSET))(this);
	}

	::System::Int32 MBDJEGKABAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_MBDJEGKABAO_OFFSET))(this);
	}

	::System::Int32 PFMBKNKLMDE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_PFMBKNKLMDE_OFFSET))(this);
	}

	/*
	static ::LFKKCHNEOHP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::LFKKCHNEOHP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + LFKKCHNEOHP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
