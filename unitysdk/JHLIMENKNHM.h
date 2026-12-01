#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Nap/NapECS/EcsWorld.h"

class AFOKGOKPAHG;
namespace MoleMole::HollowChessboard { class HollowEntity; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define JHLIMENKNHM_ANDPIJJJGNI_OFFSET UNITYSDK_OFFSET(0x18EFC040)
#define JHLIMENKNHM_BEJCJNCFFBJ_OFFSET UNITYSDK_OFFSET(0x18EFC000)
#define JHLIMENKNHM_BPOFCGMOMLN_OFFSET UNITYSDK_OFFSET(0x18EFBE40)
#define JHLIMENKNHM_CMNCLBKMNHB_OFFSET UNITYSDK_OFFSET(0x18EFB3F0)
#define JHLIMENKNHM_DAPPBHEJLAO_OFFSET UNITYSDK_OFFSET(0x18EFC020)
#define JHLIMENKNHM_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x18EFC030)
#define JHLIMENKNHM_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x18EFBD40)
#define JHLIMENKNHM_EDEFHDJNACE_OFFSET UNITYSDK_OFFSET(0x18EFACA0)
#define JHLIMENKNHM_FKFBKKFMNPL_OFFSET UNITYSDK_OFFSET(0x18EFBE20)
#define JHLIMENKNHM_GHJNBHIOBBM_OFFSET UNITYSDK_OFFSET(0x18EFBFF0)
#define JHLIMENKNHM_GMKMLILEIFO_OFFSET UNITYSDK_OFFSET(0x18EFB150)
#define JHLIMENKNHM_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x18EFB0E0)
#define JHLIMENKNHM_JBCIPGHCLLC_OFFSET UNITYSDK_OFFSET(0x18EFBE30)
#define JHLIMENKNHM_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18EFAAC0)
#define JHLIMENKNHM_KHAIMLANFLA_OFFSET UNITYSDK_OFFSET(0x18EFB8D0)
#define JHLIMENKNHM_KIJLOBKNJMF_OFFSET UNITYSDK_OFFSET(0x18EFB220)
#define JHLIMENKNHM_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x18EFBCC0)
#define JHLIMENKNHM_MDCCDPFKHMP_OFFSET UNITYSDK_OFFSET(0x18EFBF20)
#define JHLIMENKNHM_MLMPHMPCPEC_OFFSET UNITYSDK_OFFSET(0x18EFC010)
#define JHLIMENKNHM_MPGBEIJHKEL_OFFSET UNITYSDK_OFFSET(0x18EFBF10)
#define JHLIMENKNHM_OCLKNLJMLHB_OFFSET UNITYSDK_OFFSET(0x18EFC050)
#define JHLIMENKNHM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x18EFADE0)
#define JHLIMENKNHM_OOGCIBAOIAA_OFFSET UNITYSDK_OFFSET(0x18EFB050)
#define JHLIMENKNHM__CTOR_OFFSET UNITYSDK_OFFSET(0x18EFA9D0)

inline static constexpr unsigned int JHLIMENKNHM_TypeDefinitionIndex = 57953;

class JHLIMENKNHM : public ::Nap::NapECS::EcsWorld
{
public:
	::System::Collections::Generic::HashSet_1<::System::UInt32>* LOENFDCNODB; // 0x60
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::MoleMole::HollowChessboard::HollowEntity*>* ECJKADGNMFD; // 0x68
	::AFOKGOKPAHG* _EFDAKBNAHFB_k__BackingField; // 0x70
	::System::Collections::Generic::HashSet_1<::System::UInt32>* PIEEBFNBDBB; // 0x78
	::System::Action_1<::System::Single>* _OANBNHGFOJA_k__BackingField; // 0x80
	::System::Action_1<::System::Single>* _IAOJELNNDHG_k__BackingField; // 0x88
	::MoleMole::HollowChessboard::HollowEntity* GJLGPLCCCCM; // 0x90
	::System::Single _PIPHFFJHFID_k__BackingField; // 0x98

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM__CTOR_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::AFOKGOKPAHG* JFOCNGJBBPF)
	{
		return ((::System::Void(*)(::PVOID, ::AFOKGOKPAHG*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_KBMCCJFGBFI_OFFSET))(this, JFOCNGJBBPF);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_ONDESTROY_OFFSET))(this);
	}

	::System::Void GMKMLILEIFO(::System::Single JIFKLPMPILA, ::System::Action_1<::System::Single>* ILCPBDJPKAA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_GMKMLILEIFO_OFFSET))(this, JIFKLPMPILA, ILCPBDJPKAA);
	}

	::System::Void IFMPLEJCKCM(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_IFMPLEJCKCM_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void KHAIMLANFLA(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_KHAIMLANFLA_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHLIMENKNHM_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void CMNCLBKMNHB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_CMNCLBKMNHB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>* OOGCIBAOIAA()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::HollowChessboard::HollowEntity*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_OOGCIBAOIAA_OFFSET))(this);
	}

	::MoleMole::HollowChessboard::HollowEntity* DLGOKOMPEAO(::System::UInt32 JDJHONKJOHM)
	{
		return ((::MoleMole::HollowChessboard::HollowEntity*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + JHLIMENKNHM_DLGOKOMPEAO_OFFSET))(this, JDJHONKJOHM);
	}

	::System::Void FKFBKKFMNPL(::AFOKGOKPAHG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::AFOKGOKPAHG*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_FKFBKKFMNPL_OFFSET))(this, HNKPIJBBEMN);
	}

	::AFOKGOKPAHG* JBCIPGHCLLC()
	{
		return ((::AFOKGOKPAHG*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_JBCIPGHCLLC_OFFSET))(this);
	}

	::System::Void BPOFCGMOMLN(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHLIMENKNHM_BPOFCGMOMLN_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Void EDEFHDJNACE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_EDEFHDJNACE_OFFSET))(this);
	}

	::System::Void MPGBEIJHKEL(::System::Action_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_MPGBEIJHKEL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void MDCCDPFKHMP(::System::Single HILCHFMJCHO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHLIMENKNHM_MDCCDPFKHMP_OFFSET))(this, HILCHFMJCHO);
	}

	::System::Single GHJNBHIOBBM()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_GHJNBHIOBBM_OFFSET))(this);
	}

	::System::Void BEJCJNCFFBJ(::System::Action_1<::System::Single>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Single>*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_BEJCJNCFFBJ_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Action_1<::System::Single>* MLMPHMPCPEC()
	{
		return ((::System::Action_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_MLMPHMPCPEC_OFFSET))(this);
	}

	::System::Void DAPPBHEJLAO(::System::Single HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + JHLIMENKNHM_DAPPBHEJLAO_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void KIJLOBKNJMF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_KIJLOBKNJMF_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Action_1<::System::Single>* ANDPIJJJGNI()
	{
		return ((::System::Action_1<::System::Single>*(*)(::PVOID))((::PBYTE)hIl2Cpp + JHLIMENKNHM_ANDPIJJJGNI_OFFSET))(this);
	}

	::System::Void OCLKNLJMLHB(::MoleMole::HollowChessboard::HollowEntity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowEntity*))((::PBYTE)hIl2Cpp + JHLIMENKNHM_OCLKNLJMLHB_OFFSET))(this, GKLLGGAELNG);
	}
};
