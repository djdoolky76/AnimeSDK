#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KGLGMGMEMFP_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1496DFE0)
#define KGLGMGMEMFP_ALENNCHLOOE_OFFSET UNITYSDK_OFFSET(0x7B77A0)
#define KGLGMGMEMFP_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KGLGMGMEMFP_CAAKFNOAFBJ_OFFSET UNITYSDK_OFFSET(0x79F780)
#define KGLGMGMEMFP_CHDKABBPEJL_OFFSET UNITYSDK_OFFSET(0x7B7660)
#define KGLGMGMEMFP_FDLDNDFPMEM_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define KGLGMGMEMFP_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KGLGMGMEMFP_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KGLGMGMEMFP_HKEMIBOAMNL_OFFSET UNITYSDK_OFFSET(0x79F610)
#define KGLGMGMEMFP_HLBCKMPLKMH_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define KGLGMGMEMFP_HOLDLAPLJMI_OFFSET UNITYSDK_OFFSET(0x79C2A0)
#define KGLGMGMEMFP_IDGMGBKIHPH_OFFSET UNITYSDK_OFFSET(0x79F270)
#define KGLGMGMEMFP_IEEBGCCJHFB_OFFSET UNITYSDK_OFFSET(0x79C060)
#define KGLGMGMEMFP_JCIJGBMGLNP_OFFSET UNITYSDK_OFFSET(0x7B76E0)
#define KGLGMGMEMFP_JHBNBIBAEBN_OFFSET UNITYSDK_OFFSET(0x7B75E0)
#define KGLGMGMEMFP_JJJPEAHGMNH_OFFSET UNITYSDK_OFFSET(0x7960E0)
#define KGLGMGMEMFP_KEICKNBDPHD_OFFSET UNITYSDK_OFFSET(0x79F670)
#define KGLGMGMEMFP_KHPDJEFCJPB_OFFSET UNITYSDK_OFFSET(0x7B7820)
#define KGLGMGMEMFP_MAODEGLHDAJ_OFFSET UNITYSDK_OFFSET(0x7A9FF0)
#define KGLGMGMEMFP_MEHFIMHMLFO_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define KGLGMGMEMFP_MKPOBHIILGA_OFFSET UNITYSDK_OFFSET(0x79F2D0)
#define KGLGMGMEMFP_NAMLHBMLNNJ_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define KGLGMGMEMFP_NEDIKELELCD_OFFSET UNITYSDK_OFFSET(0x79BD90)
#define KGLGMGMEMFP_OJCAOKAKKEP_OFFSET UNITYSDK_OFFSET(0x79C190)
#define KGLGMGMEMFP_OLMCONOEEBP_OFFSET UNITYSDK_OFFSET(0x7AA9D0)
#define KGLGMGMEMFP___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KGLGMGMEMFP_TypeDefinitionIndex = 17892;

struct alignas(4) KGLGMGMEMFP
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGLGMGMEMFP___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 IEEBGCCJHFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_IEEBGCCJHFB_OFFSET))(this);
	}

	::System::Int32 HLBCKMPLKMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_HLBCKMPLKMH_OFFSET))(this);
	}

	/*
	static ::KGLGMGMEMFP AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KGLGMGMEMFP(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean JHBNBIBAEBN(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_JHBNBIBAEBN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean MKPOBHIILGA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_MKPOBHIILGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 JJJPEAHGMNH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_JJJPEAHGMNH_OFFSET))(this);
	}

	::System::Boolean KEICKNBDPHD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_KEICKNBDPHD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean CHDKABBPEJL(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_CHDKABBPEJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JCIJGBMGLNP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_JCIJGBMGLNP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MAODEGLHDAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_MAODEGLHDAJ_OFFSET))(this);
	}

	::System::Int32 IDGMGBKIHPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_IDGMGBKIHPH_OFFSET))(this);
	}

	::System::Boolean NEDIKELELCD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_NEDIKELELCD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 MEHFIMHMLFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_MEHFIMHMLFO_OFFSET))(this);
	}

	::System::Int32 CAAKFNOAFBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_CAAKFNOAFBJ_OFFSET))(this);
	}

	::System::Boolean ALENNCHLOOE(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_ALENNCHLOOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NAMLHBMLNNJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_NAMLHBMLNNJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_BHPEICEOEGE_OFFSET))(this);
	}

	/*
	::KGLGMGMEMFP FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KGLGMGMEMFP(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean OLMCONOEEBP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_OLMCONOEEBP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OJCAOKAKKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_OJCAOKAKKEP_OFFSET))(this);
	}

	::System::Int32 HKEMIBOAMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_HKEMIBOAMNL_OFFSET))(this);
	}

	::System::Boolean FDLDNDFPMEM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_FDLDNDFPMEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HOLDLAPLJMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_HOLDLAPLJMI_OFFSET))(this);
	}

	::System::Boolean KHPDJEFCJPB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KGLGMGMEMFP_KHPDJEFCJPB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}
};
