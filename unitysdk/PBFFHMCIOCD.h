#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define PBFFHMCIOCD_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1E0D7670)
#define PBFFHMCIOCD_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define PBFFHMCIOCD_BNMEIPDDJPK_OFFSET UNITYSDK_OFFSET(0x796130)
#define PBFFHMCIOCD_CDKKOIBFOOD_OFFSET UNITYSDK_OFFSET(0x796540)
#define PBFFHMCIOCD_DBPHOBNOHFJ_OFFSET UNITYSDK_OFFSET(0x797F10)
#define PBFFHMCIOCD_DFFAEIJNFHA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define PBFFHMCIOCD_EDPLIJAHPIA_OFFSET UNITYSDK_OFFSET(0x79DC50)
#define PBFFHMCIOCD_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define PBFFHMCIOCD_FAPKDGBNDEG_OFFSET UNITYSDK_OFFSET(0x79F990)
#define PBFFHMCIOCD_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define PBFFHMCIOCD_FOAMJGOEEFP_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define PBFFHMCIOCD_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define PBFFHMCIOCD_GNPOGDBEPLD_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define PBFFHMCIOCD_IOACDBCOLFI_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define PBFFHMCIOCD_JJLLLKJJNNP_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define PBFFHMCIOCD_JPMIIHAAELN_OFFSET UNITYSDK_OFFSET(0x79B490)
#define PBFFHMCIOCD_LNENHEBDDIG_OFFSET UNITYSDK_OFFSET(0x79BCE0)
#define PBFFHMCIOCD_MBNIKIOKLAJ_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define PBFFHMCIOCD_NACOHBGFNFN_OFFSET UNITYSDK_OFFSET(0x79C140)
#define PBFFHMCIOCD_NCIDHLKPGKF_OFFSET UNITYSDK_OFFSET(0x7A0020)
#define PBFFHMCIOCD_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define PBFFHMCIOCD_PIEGFCHEMOL_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define PBFFHMCIOCD___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int PBFFHMCIOCD_TypeDefinitionIndex = 17121;

struct alignas(4) PBFFHMCIOCD
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBFFHMCIOCD___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::String* MBNIKIOKLAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_MBNIKIOKLAJ_OFFSET))(this);
	}

	::System::Int32 FOAMJGOEEFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_FOAMJGOEEFP_OFFSET))(this);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 JPMIIHAAELN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_JPMIIHAAELN_OFFSET))(this);
	}

	::System::Int32 NACOHBGFNFN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_NACOHBGFNFN_OFFSET))(this);
	}

	::System::Int32 DBPHOBNOHFJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_DBPHOBNOHFJ_OFFSET))(this);
	}

	::System::Int32 LNENHEBDDIG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_LNENHEBDDIG_OFFSET))(this);
	}

	/*
	static ::PBFFHMCIOCD AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::PBFFHMCIOCD(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* PIEGFCHEMOL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_PIEGFCHEMOL_OFFSET))(this);
	}

	::System::Int32 JJLLLKJJNNP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_JJLLLKJJNNP_OFFSET))(this);
	}

	/*
	::PBFFHMCIOCD FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::PBFFHMCIOCD(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* IOACDBCOLFI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_IOACDBCOLFI_OFFSET))(this);
	}

	::System::String* NCIDHLKPGKF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_NCIDHLKPGKF_OFFSET))(this);
	}

	::System::Int32 FAPKDGBNDEG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_FAPKDGBNDEG_OFFSET))(this);
	}

	::System::Int32 GNPOGDBEPLD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_GNPOGDBEPLD_OFFSET))(this);
	}

	::System::Int32 BNMEIPDDJPK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_BNMEIPDDJPK_OFFSET))(this);
	}

	::System::Int32 EDPLIJAHPIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_EDPLIJAHPIA_OFFSET))(this);
	}

	::System::String* CDKKOIBFOOD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_CDKKOIBFOOD_OFFSET))(this);
	}

	::System::String* DFFAEIJNFHA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBFFHMCIOCD_DFFAEIJNFHA_OFFSET))(this);
	}
};
