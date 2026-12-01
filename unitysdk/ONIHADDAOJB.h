#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }

#define ONIHADDAOJB_ADHHEPLILDJ_OFFSET UNITYSDK_OFFSET(0x7AA2F0)
#define ONIHADDAOJB_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1DA2AD20)
#define ONIHADDAOJB_BFDAFLPFNGL_OFFSET UNITYSDK_OFFSET(0x7B8880)
#define ONIHADDAOJB_BHPEICEOEGE_OFFSET UNITYSDK_OFFSET(0x79A880)
#define ONIHADDAOJB_BMBBDCHNFEP_OFFSET UNITYSDK_OFFSET(0x7AA5F0)
#define ONIHADDAOJB_BPPPKAGNNMM_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define ONIHADDAOJB_DFHEIMDDIKH_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define ONIHADDAOJB_EBJBKGJNNGK_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define ONIHADDAOJB_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define ONIHADDAOJB_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define ONIHADDAOJB_GNGNMIPONKM_OFFSET UNITYSDK_OFFSET(0x7AA530)
#define ONIHADDAOJB_IHKMLFGPMBN_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define ONIHADDAOJB_JDJMLKNMBPJ_OFFSET UNITYSDK_OFFSET(0x79C250)
#define ONIHADDAOJB_JEOFGPGFODJ_OFFSET UNITYSDK_OFFSET(0x8074C0)
#define ONIHADDAOJB_JGIMKABACHN_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define ONIHADDAOJB_JPLABONAIOC_OFFSET UNITYSDK_OFFSET(0x7AA4B0)
#define ONIHADDAOJB_KPKLEDMOAFF_OFFSET UNITYSDK_OFFSET(0x7B8900)
#define ONIHADDAOJB_LMBCMIHILKE_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define ONIHADDAOJB_NMGBMKICLLP_OFFSET UNITYSDK_OFFSET(0x79B490)
#define ONIHADDAOJB_NOFELLBDIGP_OFFSET UNITYSDK_OFFSET(0x7A8CA0)
#define ONIHADDAOJB_PPKDKFLEKFN_OFFSET UNITYSDK_OFFSET(0x7AA430)
#define ONIHADDAOJB___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int ONIHADDAOJB_TypeDefinitionIndex = 13358;

struct alignas(4) ONIHADDAOJB
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONIHADDAOJB___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Boolean LMBCMIHILKE(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_LMBCMIHILKE_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	/*
	static ::ONIHADDAOJB AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::ONIHADDAOJB(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Int32 IHKMLFGPMBN()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_IHKMLFGPMBN_OFFSET))(this);
	}

	::System::Int32 JDJMLKNMBPJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_JDJMLKNMBPJ_OFFSET))(this);
	}

	/*
	::ONIHADDAOJB FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::ONIHADDAOJB(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + ONIHADDAOJB_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/

	::System::Boolean JPLABONAIOC(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_JPLABONAIOC_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean PPKDKFLEKFN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_PPKDKFLEKFN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean BFDAFLPFNGL(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_BFDAFLPFNGL_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 EBJBKGJNNGK()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_EBJBKGJNNGK_OFFSET))(this);
	}

	::System::Int32 ADHHEPLILDJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_ADHHEPLILDJ_OFFSET))(this);
	}

	::System::Int32 NMGBMKICLLP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_NMGBMKICLLP_OFFSET))(this);
	}

	::System::Int32 BPPPKAGNNMM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_BPPPKAGNNMM_OFFSET))(this);
	}

	::System::Int32 GNGNMIPONKM()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_GNGNMIPONKM_OFFSET))(this);
	}

	::System::Int32 DFHEIMDDIKH()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_DFHEIMDDIKH_OFFSET))(this);
	}

	::System::Boolean BMBBDCHNFEP(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_BMBBDCHNFEP_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NOFELLBDIGP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_NOFELLBDIGP_OFFSET))(this);
	}

	::System::Int32 KPKLEDMOAFF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_KPKLEDMOAFF_OFFSET))(this);
	}

	::System::Boolean JGIMKABACHN(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + ONIHADDAOJB_JGIMKABACHN_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Boolean JEOFGPGFODJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_JEOFGPGFODJ_OFFSET))(this);
	}

	::System::Int32 BHPEICEOEGE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ONIHADDAOJB_BHPEICEOEGE_OFFSET))(this);
	}
};
