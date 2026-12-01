#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define ICEDGBBCOFO_AEEICEAJKFG_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ICEDGBBCOFO_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x17C292F0)
#define ICEDGBBCOFO_APBKLCINLDL_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define ICEDGBBCOFO_BEDMNBGFKIO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ICEDGBBCOFO_BLEFDBIFAEK_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define ICEDGBBCOFO_BODNCPKJNJF_OFFSET UNITYSDK_OFFSET(0x79F390)
#define ICEDGBBCOFO_FIEFKKBJFJP_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define ICEDGBBCOFO_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ICEDGBBCOFO_GCANDJFOHPB_OFFSET UNITYSDK_OFFSET(0x79F910)
#define ICEDGBBCOFO_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ICEDGBBCOFO_JBOJIDGICFA_OFFSET UNITYSDK_OFFSET(0x79D6E0)
#define ICEDGBBCOFO_JCBFFLHHJNE_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define ICEDGBBCOFO_JFODJKHBOGJ_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define ICEDGBBCOFO_KEOLBEFOBPD_OFFSET UNITYSDK_OFFSET(0x7A0200)
#define ICEDGBBCOFO_MKFJAGFFOPA_OFFSET UNITYSDK_OFFSET(0x79B350)
#define ICEDGBBCOFO_NBPHLPDHKEM_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define ICEDGBBCOFO_NJOCNIONHIE_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define ICEDGBBCOFO_ODLEHODJPOE_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define ICEDGBBCOFO_OMLKPCHNOAO_OFFSET UNITYSDK_OFFSET(0x79F410)
#define ICEDGBBCOFO_OODNKMDMLLD_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define ICEDGBBCOFO___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ICEDGBBCOFO_TypeDefinitionIndex = 14067;

struct alignas(4) ICEDGBBCOFO
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICEDGBBCOFO___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* JCBFFLHHJNE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_JCBFFLHHJNE_OFFSET))(this);
	}

	::System::String* KEOLBEFOBPD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_KEOLBEFOBPD_OFFSET))(this);
	}

	::System::String* JBOJIDGICFA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_JBOJIDGICFA_OFFSET))(this);
	}

	::System::Int32 AEEICEAJKFG()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_AEEICEAJKFG_OFFSET))(this);
	}

	::System::Boolean MKFJAGFFOPA(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_MKFJAGFFOPA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NJOCNIONHIE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_NJOCNIONHIE_OFFSET))(this);
	}

	::System::String* BODNCPKJNJF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_BODNCPKJNJF_OFFSET))(this);
	}

	::System::String* OMLKPCHNOAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_OMLKPCHNOAO_OFFSET))(this);
	}

	/*
	static ::ICEDGBBCOFO AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ICEDGBBCOFO(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::String* BLEFDBIFAEK()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_BLEFDBIFAEK_OFFSET))(this);
	}

	::System::String* APBKLCINLDL()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_APBKLCINLDL_OFFSET))(this);
	}

	::System::Int32 BEDMNBGFKIO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_BEDMNBGFKIO_OFFSET))(this);
	}

	::System::String* GCANDJFOHPB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_GCANDJFOHPB_OFFSET))(this);
	}

	/*
	::ICEDGBBCOFO FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ICEDGBBCOFO(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::String* ODLEHODJPOE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_ODLEHODJPOE_OFFSET))(this);
	}

	::System::Int32 JFODJKHBOGJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_JFODJKHBOGJ_OFFSET))(this);
	}

	::System::String* OODNKMDMLLD()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_OODNKMDMLLD_OFFSET))(this);
	}

	::System::String* NBPHLPDHKEM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_NBPHLPDHKEM_OFFSET))(this);
	}

	::System::String* FIEFKKBJFJP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ICEDGBBCOFO_FIEFKKBJFJP_OFFSET))(this);
	}
};
