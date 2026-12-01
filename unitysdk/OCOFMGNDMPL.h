#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define OCOFMGNDMPL_ADHHEPLILDJ_OFFSET UNITYSDK_OFFSET(0x79F780)
#define OCOFMGNDMPL_ADJHPHABBDO_OFFSET UNITYSDK_OFFSET(0x7A1FE0)
#define OCOFMGNDMPL_AKIAIAMFGOI_OFFSET UNITYSDK_OFFSET(0x79FD70)
#define OCOFMGNDMPL_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1D25CE70)
#define OCOFMGNDMPL_BFDAFLPFNGL_OFFSET UNITYSDK_OFFSET(0x7AA5F0)
#define OCOFMGNDMPL_BMBBDCHNFEP_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define OCOFMGNDMPL_BPPPKAGNNMM_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define OCOFMGNDMPL_COBOHHEAHGC_OFFSET UNITYSDK_OFFSET(0x7A21C0)
#define OCOFMGNDMPL_DCGBDCADNBA_OFFSET UNITYSDK_OFFSET(0x7A2220)
#define OCOFMGNDMPL_DINKNEIOILP_OFFSET UNITYSDK_OFFSET(0x7A1EC0)
#define OCOFMGNDMPL_EBJBKGJNNGK_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define OCOFMGNDMPL_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define OCOFMGNDMPL_FPEENJGHLKH_OFFSET UNITYSDK_OFFSET(0x79B3D0)
#define OCOFMGNDMPL_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define OCOFMGNDMPL_GFGBMMJGKPN_OFFSET UNITYSDK_OFFSET(0x7A1F80)
#define OCOFMGNDMPL_GIIELEAMBOB_OFFSET UNITYSDK_OFFSET(0x79BD30)
#define OCOFMGNDMPL_GNGNMIPONKM_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define OCOFMGNDMPL_HDPDAGMEMFB_OFFSET UNITYSDK_OFFSET(0x79F670)
#define OCOFMGNDMPL_HHEAJPPJPMJ_OFFSET UNITYSDK_OFFSET(0x7A87C0)
#define OCOFMGNDMPL_IHKMLFGPMBN_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define OCOFMGNDMPL_JDJMLKNMBPJ_OFFSET UNITYSDK_OFFSET(0x79A880)
#define OCOFMGNDMPL_JGIMKABACHN_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define OCOFMGNDMPL_JNALJJBKAEJ_OFFSET UNITYSDK_OFFSET(0x7A2160)
#define OCOFMGNDMPL_JPLABONAIOC_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define OCOFMGNDMPL_KJBAFFDIHMB_OFFSET UNITYSDK_OFFSET(0x7A20A0)
#define OCOFMGNDMPL_KPKLEDMOAFF_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define OCOFMGNDMPL_LMBCMIHILKE_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define OCOFMGNDMPL_NDKNPHHAFAO_OFFSET UNITYSDK_OFFSET(0x79C1F0)
#define OCOFMGNDMPL_PPKDKFLEKFN_OFFSET UNITYSDK_OFFSET(0x7AA050)
#define OCOFMGNDMPL___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int OCOFMGNDMPL_TypeDefinitionIndex = 15944;

struct alignas(4) OCOFMGNDMPL
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCOFMGNDMPL___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 NDKNPHHAFAO()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_NDKNPHHAFAO_OFFSET))(this);
	}

	::System::Boolean LMBCMIHILKE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_LMBCMIHILKE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean ADJHPHABBDO(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_ADJHPHABBDO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean DINKNEIOILP(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_DINKNEIOILP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	::OCOFMGNDMPL FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::OCOFMGNDMPL(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Int32 GNGNMIPONKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_GNGNMIPONKM_OFFSET))(this);
	}

	::System::Int32 KPKLEDMOAFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_KPKLEDMOAFF_OFFSET))(this);
	}

	::System::Int32 BPPPKAGNNMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_BPPPKAGNNMM_OFFSET))(this);
	}

	::System::Boolean DCGBDCADNBA(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_DCGBDCADNBA_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 ADHHEPLILDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_ADHHEPLILDJ_OFFSET))(this);
	}

	::System::Int32 FPEENJGHLKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_FPEENJGHLKH_OFFSET))(this);
	}

	::System::Int32 JNALJJBKAEJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_JNALJJBKAEJ_OFFSET))(this);
	}

	::System::Boolean JGIMKABACHN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_JGIMKABACHN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PPKDKFLEKFN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_PPKDKFLEKFN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean KJBAFFDIHMB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_KJBAFFDIHMB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 GIIELEAMBOB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_GIIELEAMBOB_OFFSET))(this);
	}

	::System::Int32 EBJBKGJNNGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_EBJBKGJNNGK_OFFSET))(this);
	}

	::System::Int32 GFGBMMJGKPN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_GFGBMMJGKPN_OFFSET))(this);
	}

	::System::Int32 JDJMLKNMBPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_JDJMLKNMBPJ_OFFSET))(this);
	}

	::System::Int32 IHKMLFGPMBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_IHKMLFGPMBN_OFFSET))(this);
	}

	::System::Int32 COBOHHEAHGC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_COBOHHEAHGC_OFFSET))(this);
	}

	::System::Boolean HDPDAGMEMFB(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_HDPDAGMEMFB_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::OCOFMGNDMPL AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 HFGEKALOFII, ::System::Int32 OKLMGGCKMPC, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::OCOFMGNDMPL(*)(::System::Int32, ::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, HFGEKALOFII, OKLMGGCKMPC, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean BFDAFLPFNGL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_BFDAFLPFNGL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BMBBDCHNFEP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_BMBBDCHNFEP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JPLABONAIOC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_JPLABONAIOC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean HHEAJPPJPMJ(::System::Int32 NGPKCPFNILA, ::System::String*& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_HHEAJPPJPMJ_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 AKIAIAMFGOI()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + OCOFMGNDMPL_AKIAIAMFGOI_OFFSET))(this);
	}
};
