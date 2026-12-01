#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KCCHGACABCA_ABCLCGIOIPO_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KCCHGACABCA_ALENNCHLOOE_OFFSET UNITYSDK_OFFSET(0x7AB150)
#define KCCHGACABCA_CAAKFNOAFBJ_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define KCCHGACABCA_CAEAJAPMFPL_OFFSET UNITYSDK_OFFSET(0x7A8320)
#define KCCHGACABCA_CHDKABBPEJL_OFFSET UNITYSDK_OFFSET(0x79BEE0)
#define KCCHGACABCA_EOKKEBPIHEN_OFFSET UNITYSDK_OFFSET(0x7A0650)
#define KCCHGACABCA_FDLDNDFPMEM_OFFSET UNITYSDK_OFFSET(0x7A80C0)
#define KCCHGACABCA_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KCCHGACABCA_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KCCHGACABCA_HKEMIBOAMNL_OFFSET UNITYSDK_OFFSET(0x7A7D70)
#define KCCHGACABCA_HLBCKMPLKMH_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define KCCHGACABCA_HOLDLAPLJMI_OFFSET UNITYSDK_OFFSET(0x7A0F10)
#define KCCHGACABCA_IDGMGBKIHPH_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define KCCHGACABCA_IEEBGCCJHFB_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define KCCHGACABCA_IOHLPMDJEGN_OFFSET UNITYSDK_OFFSET(0x79B560)
#define KCCHGACABCA_JHBNBIBAEBN_OFFSET UNITYSDK_OFFSET(0x812360)
#define KCCHGACABCA_KEICKNBDPHD_OFFSET UNITYSDK_OFFSET(0x7B8220)
#define KCCHGACABCA_KHPDJEFCJPB_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define KCCHGACABCA_KNBFLHFEIJI_OFFSET UNITYSDK_OFFSET(0x7A26F0)
#define KCCHGACABCA_MAODEGLHDAJ_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define KCCHGACABCA_MEHFIMHMLFO_OFFSET UNITYSDK_OFFSET(0x79B2F0)
#define KCCHGACABCA_MKPOBHIILGA_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define KCCHGACABCA_NEDIKELELCD_OFFSET UNITYSDK_OFFSET(0x7A0E90)
#define KCCHGACABCA_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define KCCHGACABCA_NJIAAOGENNB_OFFSET UNITYSDK_OFFSET(0x7A7CB0)
#define KCCHGACABCA_OJCAOKAKKEP_OFFSET UNITYSDK_OFFSET(0x79B430)
#define KCCHGACABCA_OKDPNMJJHGL_OFFSET UNITYSDK_OFFSET(0x79F550)
#define KCCHGACABCA_OLMCONOEEBP_OFFSET UNITYSDK_OFFSET(0x7B6A00)
#define KCCHGACABCA_PFCALGICECA_OFFSET UNITYSDK_OFFSET(0x79C190)
#define KCCHGACABCA_PNDONBPIDEP_OFFSET UNITYSDK_OFFSET(0x7D5990)
#define KCCHGACABCA___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KCCHGACABCA_TypeDefinitionIndex = 16900;

struct alignas(4) KCCHGACABCA
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCHGACABCA___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean CAEAJAPMFPL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_CAEAJAPMFPL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IEEBGCCJHFB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_IEEBGCCJHFB_OFFSET))(this);
	}

	::System::Int32 MAODEGLHDAJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_MAODEGLHDAJ_OFFSET))(this);
	}

	::System::Boolean CHDKABBPEJL(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KCCHGACABCA_CHDKABBPEJL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean KEICKNBDPHD(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_KEICKNBDPHD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean FDLDNDFPMEM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCHGACABCA_FDLDNDFPMEM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 IOHLPMDJEGN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_IOHLPMDJEGN_OFFSET))(this);
	}

	::System::Boolean MKPOBHIILGA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_MKPOBHIILGA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ABCLCGIOIPO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_ABCLCGIOIPO_OFFSET))(this);
	}

	::System::Boolean PNDONBPIDEP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_PNDONBPIDEP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 OJCAOKAKKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_OJCAOKAKKEP_OFFSET))(this);
	}

	::System::Boolean JHBNBIBAEBN(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KCCHGACABCA_JHBNBIBAEBN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::KCCHGACABCA FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KCCHGACABCA(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KCCHGACABCA_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean NEDIKELELCD(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCHGACABCA_NEDIKELELCD_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean OKDPNMJJHGL(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_OKDPNMJJHGL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HLBCKMPLKMH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_HLBCKMPLKMH_OFFSET))(this);
	}

	::System::Int32 MEHFIMHMLFO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_MEHFIMHMLFO_OFFSET))(this);
	}

	::System::Int32 NEJBIFPNGHM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::Int32 IDGMGBKIHPH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_IDGMGBKIHPH_OFFSET))(this);
	}

	::System::Boolean NJIAAOGENNB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_NJIAAOGENNB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 HKEMIBOAMNL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_HKEMIBOAMNL_OFFSET))(this);
	}

	::System::Int32 KNBFLHFEIJI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_KNBFLHFEIJI_OFFSET))(this);
	}

	::System::Int32 HOLDLAPLJMI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_HOLDLAPLJMI_OFFSET))(this);
	}

	::System::Boolean ALENNCHLOOE(::System::Int32 NGPKCPFNILA, ::System::Single& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + KCCHGACABCA_ALENNCHLOOE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PFCALGICECA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_PFCALGICECA_OFFSET))(this);
	}

	::System::Int32 EOKKEBPIHEN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_EOKKEBPIHEN_OFFSET))(this);
	}

	::System::Boolean OLMCONOEEBP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KCCHGACABCA_OLMCONOEEBP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean KHPDJEFCJPB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + KCCHGACABCA_KHPDJEFCJPB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 CAAKFNOAFBJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KCCHGACABCA_CAAKFNOAFBJ_OFFSET))(this);
	}
};
