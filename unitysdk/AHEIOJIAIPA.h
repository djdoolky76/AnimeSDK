#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define AHEIOJIAIPA_AJPGEGJJDAP_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define AHEIOJIAIPA_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x190993E0)
#define AHEIOJIAIPA_BAMJCGBNGAO_OFFSET UNITYSDK_OFFSET(0x7A0D00)
#define AHEIOJIAIPA_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define AHEIOJIAIPA_CCKGHAJNDKB_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define AHEIOJIAIPA_CHGGGDGFDKD_OFFSET UNITYSDK_OFFSET(0x7D5EC0)
#define AHEIOJIAIPA_COGDBLALFBK_OFFSET UNITYSDK_OFFSET(0x835F80)
#define AHEIOJIAIPA_DOKCFBIECLL_OFFSET UNITYSDK_OFFSET(0x79DEC0)
#define AHEIOJIAIPA_ECODNGMLKDC_OFFSET UNITYSDK_OFFSET(0x79D0E0)
#define AHEIOJIAIPA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define AHEIOJIAIPA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define AHEIOJIAIPA_GMKNAHIDEGE_OFFSET UNITYSDK_OFFSET(0x79E4B0)
#define AHEIOJIAIPA_GNGGGGGHJJJ_OFFSET UNITYSDK_OFFSET(0x7A8C00)
#define AHEIOJIAIPA_HILJPPMLOGA_OFFSET UNITYSDK_OFFSET(0x79F390)
#define AHEIOJIAIPA_JCJEAEKBGMG_OFFSET UNITYSDK_OFFSET(0x7AB5F0)
#define AHEIOJIAIPA_JPGBKDHILBI_OFFSET UNITYSDK_OFFSET(0x7AB670)
#define AHEIOJIAIPA_KFHJCDOLDHD_OFFSET UNITYSDK_OFFSET(0x797F10)
#define AHEIOJIAIPA_KOPHOPJHNDM_OFFSET UNITYSDK_OFFSET(0x7D5F20)
#define AHEIOJIAIPA_LCIHHMNFIJG_OFFSET UNITYSDK_OFFSET(0x7A0A80)
#define AHEIOJIAIPA_LDNBADHNCPO_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define AHEIOJIAIPA_LHHMPBMCKFL_OFFSET UNITYSDK_OFFSET(0x79F730)
#define AHEIOJIAIPA_LMIBGKCIJDC_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define AHEIOJIAIPA_LPBGHJJHKLN_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define AHEIOJIAIPA_MMANEDLKIMN_OFFSET UNITYSDK_OFFSET(0x797FB0)
#define AHEIOJIAIPA_MPPLHDFFICH_OFFSET UNITYSDK_OFFSET(0x79E250)
#define AHEIOJIAIPA_NJHFKCFOIGM_OFFSET UNITYSDK_OFFSET(0x79F910)
#define AHEIOJIAIPA_OMOELPIJDIN_OFFSET UNITYSDK_OFFSET(0x79DFC0)
#define AHEIOJIAIPA_ONEDAOCJDJG_OFFSET UNITYSDK_OFFSET(0x79FF40)
#define AHEIOJIAIPA_PPAPLLHJFMC_OFFSET UNITYSDK_OFFSET(0x79F8C0)
#define AHEIOJIAIPA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int AHEIOJIAIPA_TypeDefinitionIndex = 14584;

struct alignas(4) AHEIOJIAIPA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHEIOJIAIPA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::String* NJHFKCFOIGM()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_NJHFKCFOIGM_OFFSET))(this);
	}

	::System::Boolean KOPHOPJHNDM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_KOPHOPJHNDM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* BAMJCGBNGAO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_BAMJCGBNGAO_OFFSET))(this);
	}

	::System::Boolean OMOELPIJDIN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_OMOELPIJDIN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 LDNBADHNCPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_LDNBADHNCPO_OFFSET))(this);
	}

	::System::String* GMKNAHIDEGE()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_GMKNAHIDEGE_OFFSET))(this);
	}

	::System::Int32 DOKCFBIECLL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_DOKCFBIECLL_OFFSET))(this);
	}

	::System::Int32 LHHMPBMCKFL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_LHHMPBMCKFL_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_BHPEICEOEGE_OFFSET))(this);
	}

	::System::Int32 PPAPLLHJFMC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_PPAPLLHJFMC_OFFSET))(this);
	}

	::System::Int32 CCKGHAJNDKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_CCKGHAJNDKB_OFFSET))(this);
	}

	::System::String* HILJPPMLOGA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_HILJPPMLOGA_OFFSET))(this);
	}

	::System::String* LMIBGKCIJDC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_LMIBGKCIJDC_OFFSET))(this);
	}

	::System::Int32 JPGBKDHILBI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_JPGBKDHILBI_OFFSET))(this);
	}

	::System::Boolean COGDBLALFBK(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_COGDBLALFBK_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JCJEAEKBGMG(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_JCJEAEKBGMG_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AJPGEGJJDAP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_AJPGEGJJDAP_OFFSET))(this);
	}

	::System::String* LCIHHMNFIJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_LCIHHMNFIJG_OFFSET))(this);
	}

	::System::Int32 ECODNGMLKDC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_ECODNGMLKDC_OFFSET))(this);
	}

	::System::Int32 GNGGGGGHJJJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_GNGGGGGHJJJ_OFFSET))(this);
	}

	::System::Int32 MMANEDLKIMN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_MMANEDLKIMN_OFFSET))(this);
	}

	/*
	::AHEIOJIAIPA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::AHEIOJIAIPA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 KFHJCDOLDHD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_KFHJCDOLDHD_OFFSET))(this);
	}

	::System::String* LPBGHJJHKLN()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_LPBGHJJHKLN_OFFSET))(this);
	}

	::System::String* ONEDAOCJDJG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_ONEDAOCJDJG_OFFSET))(this);
	}

	::System::Boolean MPPLHDFFICH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_MPPLHDFFICH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CHGGGDGFDKD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_CHGGGDGFDKD_OFFSET))(this);
	}

	/*
	static ::AHEIOJIAIPA AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::AHEIOJIAIPA(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + AHEIOJIAIPA_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/
};
