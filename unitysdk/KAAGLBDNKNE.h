#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderDataAliveType.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KAAGLBDNKNE_CLNPGKPDHBB_OFFSET UNITYSDK_OFFSET(0x7BC490)
#define KAAGLBDNKNE_DIJEAEBNFJP_OFFSET UNITYSDK_OFFSET(0x601D20)
#define KAAGLBDNKNE_EHJBGEOFGIF_OFFSET UNITYSDK_OFFSET(0x41AA70)
#define KAAGLBDNKNE_GCPFHGDENBA_OFFSET UNITYSDK_OFFSET(0x3A2CB0)
#define KAAGLBDNKNE_HMAAIAOHFEC_OFFSET UNITYSDK_OFFSET(0x41C530)
#define KAAGLBDNKNE_HOKCIFLIAIJ_OFFSET UNITYSDK_OFFSET(0x601D10)
#define KAAGLBDNKNE_IBFCNNACACH_OFFSET UNITYSDK_OFFSET(0x41B030)
#define KAAGLBDNKNE_JFJMFJCGJKF_OFFSET UNITYSDK_OFFSET(0x7BC480)
#define KAAGLBDNKNE_JKOOAPLMLGL_OFFSET UNITYSDK_OFFSET(0x760690)
#define KAAGLBDNKNE_KAFHGNGIPFB_OFFSET UNITYSDK_OFFSET(0x591A10)
#define KAAGLBDNKNE_KFKDEAMFMHD_OFFSET UNITYSDK_OFFSET(0x3AF2E0)
#define KAAGLBDNKNE_KGKHNEENLEA_OFFSET UNITYSDK_OFFSET(0x405540)
#define KAAGLBDNKNE_KIEBBDMAFLO_OFFSET UNITYSDK_OFFSET(0x3F6B40)
#define KAAGLBDNKNE_LEBGCHDCIFG_OFFSET UNITYSDK_OFFSET(0x3965C0)
#define KAAGLBDNKNE_NEJBIFPNGHM_OFFSET UNITYSDK_OFFSET(0x396880)
#define KAAGLBDNKNE_PBNLNLFPBHJ_OFFSET UNITYSDK_OFFSET(0x38FDB0)
#define KAAGLBDNKNE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BC230)
#define KAAGLBDNKNE__CTOR_2_OFFSET UNITYSDK_OFFSET(0x7BC270)
#define KAAGLBDNKNE__CTOR_3_OFFSET UNITYSDK_OFFSET(0x7BC2D0)
#define KAAGLBDNKNE__CTOR_4_OFFSET UNITYSDK_OFFSET(0x7BC320)
#define KAAGLBDNKNE__CTOR_5_OFFSET UNITYSDK_OFFSET(0x7BC360)
#define KAAGLBDNKNE__CTOR_6_OFFSET UNITYSDK_OFFSET(0x7BC3A0)
#define KAAGLBDNKNE__CTOR_7_OFFSET UNITYSDK_OFFSET(0x7BC3F0)
#define KAAGLBDNKNE__CTOR_8_OFFSET UNITYSDK_OFFSET(0x7BC430)
#define KAAGLBDNKNE__CTOR_OFFSET UNITYSDK_OFFSET(0x7BC1F0)

inline static constexpr unsigned int KAAGLBDNKNE_TypeDefinitionIndex = 47287;

struct alignas(8) KAAGLBDNKNE
{
	::MoleMole::HollowChessboard::HollowCell _EHGEJLLEMHO_k__BackingField; // 0x10
	::System::Byte _padding0[0x4];
	::System::String* _MDNHADKELMM_k__BackingField; // 0x20
	::System::Int32 _CFIEBMGMMID_k__BackingField; // 0x28
	::System::Byte _padding1[0x4];
	::System::UInt64 _OABFGEBCIBM_k__BackingField; // 0x30
	::System::Int32 _MNFOHCOAPPA_k__BackingField; // 0x38
	::MoleMole::HollowChessboard::RenderDataAliveType _ALHMAIFNEIP_k__BackingField; // 0x3C
	::System::Collections::Generic::List_1<::System::String*>* _ENGJLJDAGHH_k__BackingField; // 0x40
	::System::String* _LBJPBCOIIHB_k__BackingField; // 0x48
	::System::Boolean MBEJAMKMGHI; // 0x50

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB);
	}

	::System::Void _ctor_1(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN, ::System::Collections::Generic::List_1<::System::String*>* NLLBHALGAMI, ::System::String* PMLGJFGBDAF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType, ::System::Collections::Generic::List_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_1_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, BKDAIDCNHPH, MBNMIBFNFIN, NLLBHALGAMI, PMLGJFGBDAF);
	}

	::System::Void _ctor_2(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN, ::System::Collections::Generic::List_1<::System::String*>* NLLBHALGAMI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_2_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, BKDAIDCNHPH, MBNMIBFNFIN, NLLBHALGAMI);
	}

	::System::Void _ctor_3(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_3_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, BKDAIDCNHPH, MBNMIBFNFIN);
	}

	::System::Void _ctor_4(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN, ::System::String* PMLGJFGBDAF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::MoleMole::HollowChessboard::RenderDataAliveType, ::System::String*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_4_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, MBNMIBFNFIN, PMLGJFGBDAF);
	}

	::System::Void _ctor_5(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_5_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, BKDAIDCNHPH);
	}

	::System::Void _ctor_6(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::Int32 BKDAIDCNHPH, ::System::Collections::Generic::List_1<::System::String*>* NLLBHALGAMI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::Int32, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_6_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, BKDAIDCNHPH, NLLBHALGAMI);
	}

	::System::Void _ctor_7(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::UInt64 EMOEENBHLPN, ::MoleMole::HollowChessboard::RenderDataAliveType MBNMIBFNFIN, ::System::String* PMLGJFGBDAF)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::UInt64, ::MoleMole::HollowChessboard::RenderDataAliveType, ::System::String*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_7_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, EMOEENBHLPN, MBNMIBFNFIN, PMLGJFGBDAF);
	}

	::System::Void _ctor_8(::MoleMole::HollowChessboard::HollowCell BIOCAHKFBAA, ::System::String* GJAIDBBKNBF, ::System::Int32 IBCFHHIGMCB, ::System::UInt64 EMOEENBHLPN, ::System::Int32 BKDAIDCNHPH)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell, ::System::String*, ::System::Int32, ::System::UInt64, ::System::Int32))((::PBYTE)hIl2Cpp + KAAGLBDNKNE__CTOR_8_OFFSET))(this, BIOCAHKFBAA, GJAIDBBKNBF, IBCFHHIGMCB, EMOEENBHLPN, BKDAIDCNHPH);
	}

	::System::Void KFKDEAMFMHD(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_KFKDEAMFMHD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void HOKCIFLIAIJ(::System::Int32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_HOKCIFLIAIJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::HollowChessboard::HollowCell NEJBIFPNGHM()
	{
		return ((::MoleMole::HollowChessboard::HollowCell(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_NEJBIFPNGHM_OFFSET))(this);
	}

	::System::UInt64 KGKHNEENLEA()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_KGKHNEENLEA_OFFSET))(this);
	}

	::System::Void JFJMFJCGJKF(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_JFJMFJCGJKF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void JKOOAPLMLGL(::System::Collections::Generic::List_1<::System::String*>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_JKOOAPLMLGL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void CLNPGKPDHBB(::System::UInt64 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_CLNPGKPDHBB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KAFHGNGIPFB(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_KAFHGNGIPFB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* KIEBBDMAFLO()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_KIEBBDMAFLO_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::RenderDataAliveType HMAAIAOHFEC()
	{
		return ((::MoleMole::HollowChessboard::RenderDataAliveType(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_HMAAIAOHFEC_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::String*>* IBFCNNACACH()
	{
		return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_IBFCNNACACH_OFFSET))(this);
	}

	::System::Void DIJEAEBNFJP(::MoleMole::HollowChessboard::RenderDataAliveType HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::RenderDataAliveType))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_DIJEAEBNFJP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::String* EHJBGEOFGIF()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_EHJBGEOFGIF_OFFSET))(this);
	}

	::System::Void LEBGCHDCIFG(::MoleMole::HollowChessboard::HollowCell HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_LEBGCHDCIFG_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Int32 GCPFHGDENBA()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_GCPFHGDENBA_OFFSET))(this);
	}

	::System::Int32 PBNLNLFPBHJ()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + KAAGLBDNKNE_PBNLNLFPBHJ_OFFSET))(this);
	}
};
