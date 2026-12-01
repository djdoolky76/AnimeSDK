#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/JHLPBPMHNAE.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define DNKDLFLKGGF_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x16D054B0)
#define DNKDLFLKGGF_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define DNKDLFLKGGF_CAEIDBBPFGK_OFFSET UNITYSDK_OFFSET(0x796130)
#define DNKDLFLKGGF_CLBHKOMDPFF_OFFSET UNITYSDK_OFFSET(0x811B10)
#define DNKDLFLKGGF_CMMFHDFDFJG_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define DNKDLFLKGGF_DNABKPOGIIJ_OFFSET UNITYSDK_OFFSET(0x7A06B0)
#define DNKDLFLKGGF_DOIGOCHMMOF_OFFSET UNITYSDK_OFFSET(0x79F910)
#define DNKDLFLKGGF_DPNPHCJNGIA_OFFSET UNITYSDK_OFFSET(0x7A8C50)
#define DNKDLFLKGGF_EBAMADFPIBL_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define DNKDLFLKGGF_ELNBPOACCMK_OFFSET UNITYSDK_OFFSET(0x79B490)
#define DNKDLFLKGGF_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define DNKDLFLKGGF_FKJEFDGPOBP_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define DNKDLFLKGGF_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define DNKDLFLKGGF_GKOLPMAAGCN_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define DNKDLFLKGGF_HNEDOIEHMGK_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define DNKDLFLKGGF_MLOPDHAHHIF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define DNKDLFLKGGF_NENCLCNECHM_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define DNKDLFLKGGF_PDKGBMKKJJP_OFFSET UNITYSDK_OFFSET(0x79F730)
#define DNKDLFLKGGF_PPKKDJFEAPD_OFFSET UNITYSDK_OFFSET(0x79EDD0)
#define DNKDLFLKGGF_PPLLLAHEBLP_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define DNKDLFLKGGF___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int DNKDLFLKGGF_TypeDefinitionIndex = 16586;

struct alignas(4) DNKDLFLKGGF
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNKDLFLKGGF___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 FKJEFDGPOBP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_FKJEFDGPOBP_OFFSET))(this);
	}

	::System::Int32 GKOLPMAAGCN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_GKOLPMAAGCN_OFFSET))(this);
	}

	::System::String* PPKKDJFEAPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_PPKKDJFEAPD_OFFSET))(this);
	}

	::System::Int32 HNEDOIEHMGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_HNEDOIEHMGK_OFFSET))(this);
	}

	::System::Boolean DNABKPOGIIJ(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_DNABKPOGIIJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ELNBPOACCMK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_ELNBPOACCMK_OFFSET))(this);
	}

	::System::Boolean CLBHKOMDPFF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_CLBHKOMDPFF_OFFSET))(this);
	}

	::System::String* CMMFHDFDFJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_CMMFHDFDFJG_OFFSET))(this);
	}

	::JHLPBPMHNAE CAEIDBBPFGK()
	{
		return ((::JHLPBPMHNAE(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_CAEIDBBPFGK_OFFSET))(this);
	}

	/*
	static ::DNKDLFLKGGF AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::DNKDLFLKGGF(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* DOIGOCHMMOF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_DOIGOCHMMOF_OFFSET))(this);
	}

	::System::String* MLOPDHAHHIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_MLOPDHAHHIF_OFFSET))(this);
	}

	::System::Int32 DPNPHCJNGIA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_DPNPHCJNGIA_OFFSET))(this);
	}

	/*
	::DNKDLFLKGGF FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::DNKDLFLKGGF(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean PPLLLAHEBLP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_PPLLLAHEBLP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NENCLCNECHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_NENCLCNECHM_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PDKGBMKKJJP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_PDKGBMKKJJP_OFFSET))(this);
	}

	::System::Int32 EBAMADFPIBL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + DNKDLFLKGGF_EBAMADFPIBL_OFFSET))(this);
	}
};
