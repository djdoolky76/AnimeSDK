#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FlatBuffers/Table.h"
#include "unitysdk/System/ValueType.h"

namespace FlatBuffers { class ByteBuffer; }
namespace System { class String; }

#define KPMHAOFFINC_AFPFLCBMKEP_OFFSET UNITYSDK_OFFSET(0x7A13E0)
#define KPMHAOFFINC_AJLFBFGIKEH_OFFSET UNITYSDK_OFFSET(0x79DB80)
#define KPMHAOFFINC_AKNNEMLBBLN_OFFSET UNITYSDK_OFFSET(0x1638D6C0)
#define KPMHAOFFINC_DJBNNCJCNMO_OFFSET UNITYSDK_OFFSET(0x7D5F20)
#define KPMHAOFFINC_FFFBNGNMAHF_OFFSET UNITYSDK_OFFSET(0x79FFC0)
#define KPMHAOFFINC_FJMPIIEBLMG_OFFSET UNITYSDK_OFFSET(0x7966F0)
#define KPMHAOFFINC_FOJKIFGLHHP_OFFSET UNITYSDK_OFFSET(0x79C250)
#define KPMHAOFFINC_GCELPMEDENF_OFFSET UNITYSDK_OFFSET(0x79BFE0)
#define KPMHAOFFINC_GET_BYTEBUFFER_OFFSET UNITYSDK_OFFSET(0x30BF10)
#define KPMHAOFFINC_GNFNFFHDIND_OFFSET UNITYSDK_OFFSET(0x7AA3D0)
#define KPMHAOFFINC_HAIMJCFKPKH_OFFSET UNITYSDK_OFFSET(0x7AA350)
#define KPMHAOFFINC_HDBDPOJPCAG_OFFSET UNITYSDK_OFFSET(0x79F910)
#define KPMHAOFFINC_HMDEJPBEHFP_OFFSET UNITYSDK_OFFSET(0x79A880)
#define KPMHAOFFINC_IKGIIOPLKKB_OFFSET UNITYSDK_OFFSET(0x7AA590)
#define KPMHAOFFINC_JGEDFALOBBO_OFFSET UNITYSDK_OFFSET(0x79C4F0)
#define KPMHAOFFINC_JGOHOOFHJBI_OFFSET UNITYSDK_OFFSET(0x7AA5F0)
#define KPMHAOFFINC_KENDOKCOOFB_OFFSET UNITYSDK_OFFSET(0x79E5D0)
#define KPMHAOFFINC_LECEJOMPKMM_OFFSET UNITYSDK_OFFSET(0x7AA6D0)
#define KPMHAOFFINC_MKAPPLOPLGP_OFFSET UNITYSDK_OFFSET(0x791AB0)
#define KPMHAOFFINC_NBPMBFECBCP_OFFSET UNITYSDK_OFFSET(0x7A2560)
#define KPMHAOFFINC_NDPGMCMACHC_OFFSET UNITYSDK_OFFSET(0x7A8000)
#define KPMHAOFFINC_NOEDKOIKNKH_OFFSET UNITYSDK_OFFSET(0x79ED50)
#define KPMHAOFFINC_OOEEAAOMMJD_OFFSET UNITYSDK_OFFSET(0x79EC60)
#define KPMHAOFFINC_PFMAFENEIKJ_OFFSET UNITYSDK_OFFSET(0x79ECB0)
#define KPMHAOFFINC_PHKEHIIEDDL_OFFSET UNITYSDK_OFFSET(0x7D5EC0)
#define KPMHAOFFINC___INIT_OFFSET UNITYSDK_OFFSET(0x79B260)

inline static constexpr unsigned int KPMHAOFFINC_TypeDefinitionIndex = 10912;

struct alignas(4) KPMHAOFFINC
{
	::FlatBuffers::Table AJKJGMKIOGO; // 0x10

	::FlatBuffers::ByteBuffer* get_ByteBuffer()
	{
		return ((::FlatBuffers::ByteBuffer*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_GET_BYTEBUFFER_OFFSET))(this);
	}

	::System::Void __init(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPMHAOFFINC___INIT_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}

	::System::Int32 AFPFLCBMKEP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_AFPFLCBMKEP_OFFSET))(this);
	}

	::System::String* PFMAFENEIKJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_PFMAFENEIKJ_OFFSET))(this);
	}

	::System::Int32 HMDEJPBEHFP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_HMDEJPBEHFP_OFFSET))(this);
	}

	::System::String* MKAPPLOPLGP()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_MKAPPLOPLGP_OFFSET))(this);
	}

	/*
	static ::KPMHAOFFINC AKNNEMLBBLN(::System::Int32 NIOHBGBABFE, ::System::Int32 GJAIDBBKNBF, ::FlatBuffers::ByteBuffer* BNFKPKEJCDM, ::System::Int32& BIOCAHKFBAA)
	{
		return ((::KPMHAOFFINC(*)(::System::Int32, ::System::Int32, ::FlatBuffers::ByteBuffer*, ::System::Int32&))((::PBYTE)hIl2Cpp + KPMHAOFFINC_AKNNEMLBBLN_OFFSET))(NIOHBGBABFE, GJAIDBBKNBF, BNFKPKEJCDM, BIOCAHKFBAA);
	}
	*/

	::System::Boolean DJBNNCJCNMO(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPMHAOFFINC_DJBNNCJCNMO_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 FOJKIFGLHHP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_FOJKIFGLHHP_OFFSET))(this);
	}

	::System::Int32 NBPMBFECBCP()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_NBPMBFECBCP_OFFSET))(this);
	}

	::System::Boolean HAIMJCFKPKH(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPMHAOFFINC_HAIMJCFKPKH_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 NDPGMCMACHC()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_NDPGMCMACHC_OFFSET))(this);
	}

	::System::String* AJLFBFGIKEH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_AJLFBFGIKEH_OFFSET))(this);
	}

	::System::Int32 FFFBNGNMAHF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_FFFBNGNMAHF_OFFSET))(this);
	}

	::System::String* JGEDFALOBBO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_JGEDFALOBBO_OFFSET))(this);
	}

	::System::String* KENDOKCOOFB()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_KENDOKCOOFB_OFFSET))(this);
	}

	::System::Boolean JGOHOOFHJBI(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPMHAOFFINC_JGOHOOFHJBI_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::Int32 PHKEHIIEDDL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_PHKEHIIEDDL_OFFSET))(this);
	}

	::System::String* NOEDKOIKNKH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_NOEDKOIKNKH_OFFSET))(this);
	}

	::System::Int32 GNFNFFHDIND()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_GNFNFFHDIND_OFFSET))(this);
	}

	::System::Boolean LECEJOMPKMM(::System::Int32 NGPKCPFNILA, ::System::Int32& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + KPMHAOFFINC_LECEJOMPKMM_OFFSET))(this, NGPKCPFNILA, HNKPIJBBEMN);
	}

	::System::String* HDBDPOJPCAG()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_HDBDPOJPCAG_OFFSET))(this);
	}

	::System::String* GCELPMEDENF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_GCELPMEDENF_OFFSET))(this);
	}

	::System::Int32 IKGIIOPLKKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_IKGIIOPLKKB_OFFSET))(this);
	}

	::System::Int32 OOEEAAOMMJD()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMHAOFFINC_OOEEAAOMMJD_OFFSET))(this);
	}

	/*
	::KPMHAOFFINC FJMPIIEBLMG(::System::Int32 KOOAFFGGALP, ::FlatBuffers::ByteBuffer* AAAJLJLBBDI)
	{
		return ((::KPMHAOFFINC(*)(::PVOID, ::System::Int32, ::FlatBuffers::ByteBuffer*))((::PBYTE)hIl2Cpp + KPMHAOFFINC_FJMPIIEBLMG_OFFSET))(this, KOOAFFGGALP, AAAJLJLBBDI);
	}
	*/
};
