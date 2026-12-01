#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBLDMNDCCE.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/System/ValueTuple_2.h"

class BEDHEJIKLKK;
class MCFMELFHJAE;
class MGNNDFOKKKO;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class FirstPersonCameraConfig; }
namespace MoleMole::Config { class PhotoCameraModeOverride; }
namespace MoleMole::Config { class UIConfigPhotoCamera; }
namespace MoleMole::Photo { class ScopedFirstPersonCameraMotionConfig; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define MHIOPALFJIG_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x15D617A0)
#define MHIOPALFJIG_AHDOBJAMGAL_OFFSET UNITYSDK_OFFSET(0x15D61910)
#define MHIOPALFJIG_AJIBACNIDJC_OFFSET UNITYSDK_OFFSET(0x15D642D0)
#define MHIOPALFJIG_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x15D64120)
#define MHIOPALFJIG_BNPAACHHGBH_OFFSET UNITYSDK_OFFSET(0x15D63E50)
#define MHIOPALFJIG_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x15D609F0)
#define MHIOPALFJIG_CKPPDJIKCDJ_OFFSET UNITYSDK_OFFSET(0x15D63D10)
#define MHIOPALFJIG_DEFCMKDNFHE_OFFSET UNITYSDK_OFFSET(0x15D62A40)
#define MHIOPALFJIG_DGIGHAGPCBB_OFFSET UNITYSDK_OFFSET(0x15D62C40)
#define MHIOPALFJIG_DMJCNCLGHMM_OFFSET UNITYSDK_OFFSET(0x15D645A0)
#define MHIOPALFJIG_EDCPFJOPLCK_OFFSET UNITYSDK_OFFSET(0x15D643B0)
#define MHIOPALFJIG_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x15D61540)
#define MHIOPALFJIG_EOOCPLKEAMA_OFFSET UNITYSDK_OFFSET(0x15D63610)
#define MHIOPALFJIG_FCOBLBLJMOH_OFFSET UNITYSDK_OFFSET(0x15D64340)
#define MHIOPALFJIG_FPGEGDMJOCL_OFFSET UNITYSDK_OFFSET(0x15D60AC0)
#define MHIOPALFJIG_GENMDBFCAMO_OFFSET UNITYSDK_OFFSET(0x15D64000)
#define MHIOPALFJIG_GFHNEDIJEJL_OFFSET UNITYSDK_OFFSET(0x15D63ED0)
#define MHIOPALFJIG_GIMEKJLPOLK_OFFSET UNITYSDK_OFFSET(0x15D62B60)
#define MHIOPALFJIG_GKHNGNFLGAK_OFFSET UNITYSDK_OFFSET(0x15D61490)
#define MHIOPALFJIG_GMIBNIFIJFC_OFFSET UNITYSDK_OFFSET(0x15D628F0)
#define MHIOPALFJIG_GOLFEKMCCJF_OFFSET UNITYSDK_OFFSET(0x15D64410)
#define MHIOPALFJIG_HBNAJAMNICD_OFFSET UNITYSDK_OFFSET(0x15D63F50)
#define MHIOPALFJIG_HCDPCGCPJEP_OFFSET UNITYSDK_OFFSET(0x15D614E0)
#define MHIOPALFJIG_HDIEAPNOCBO_OFFSET UNITYSDK_OFFSET(0x15D61750)
#define MHIOPALFJIG_HHMKHFGGFEA_OFFSET UNITYSDK_OFFSET(0x15D62830)
#define MHIOPALFJIG_HPILBINIGOG_OFFSET UNITYSDK_OFFSET(0x15D64200)
#define MHIOPALFJIG_IHOPNAHGCOH_OFFSET UNITYSDK_OFFSET(0x15D63A60)
#define MHIOPALFJIG_ILONDODFLPA_OFFSET UNITYSDK_OFFSET(0x15D60CA0)
#define MHIOPALFJIG_INMEPJMHPPC_OFFSET UNITYSDK_OFFSET(0x15D61090)
#define MHIOPALFJIG_IOJCOHONIEE_OFFSET UNITYSDK_OFFSET(0x15D64270)
#define MHIOPALFJIG_JBCELBHEEJB_OFFSET UNITYSDK_OFFSET(0x15D63460)
#define MHIOPALFJIG_JDNLOGILMAI_OFFSET UNITYSDK_OFFSET(0x15D640C0)
#define MHIOPALFJIG_JEDLNNCONDK_OFFSET UNITYSDK_OFFSET(0x15D64480)
#define MHIOPALFJIG_KEHBHFDHOCK_OFFSET UNITYSDK_OFFSET(0x15D63B90)
#define MHIOPALFJIG_LBBAJKLEMNN_OFFSET UNITYSDK_OFFSET(0x15D644E0)
#define MHIOPALFJIG_LJKCPCOMDBP_OFFSET UNITYSDK_OFFSET(0x15D64540)
#define MHIOPALFJIG_LLOPGFGPELE_OFFSET UNITYSDK_OFFSET(0x15D60FC0)
#define MHIOPALFJIG_MINMANHLHFO_OFFSET UNITYSDK_OFFSET(0x15D61440)
#define MHIOPALFJIG_MKEJGDLLDID_OFFSET UNITYSDK_OFFSET(0x15D610F0)
#define MHIOPALFJIG_MPBPCEOOHNB_OFFSET UNITYSDK_OFFSET(0x15D627C0)
#define MHIOPALFJIG_NEJBIAHHHMJ_OFFSET UNITYSDK_OFFSET(0x15D63D70)
#define MHIOPALFJIG_NGEDNJGBANI_OFFSET UNITYSDK_OFFSET(0x15D63140)
#define MHIOPALFJIG_OEGCKHIBLGG_OFFSET UNITYSDK_OFFSET(0x15D63DD0)
#define MHIOPALFJIG_OHBHBKONKMM_OFFSET UNITYSDK_OFFSET(0x15D613F0)
#define MHIOPALFJIG_ONDRAG_OFFSET UNITYSDK_OFFSET(0x15D637F0)
#define MHIOPALFJIG_OOLNAPGADFA_OFFSET UNITYSDK_OFFSET(0x15D62D80)
#define MHIOPALFJIG_PADGMEGDAMC_OFFSET UNITYSDK_OFFSET(0x15D63CB0)
#define MHIOPALFJIG_PKADGBPJKCI_OFFSET UNITYSDK_OFFSET(0x15D63A00)
#define MHIOPALFJIG_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x15D61B00)
#define MHIOPALFJIG__CTOR_OFFSET UNITYSDK_OFFSET(0x15D62D20)

inline static constexpr unsigned int MHIOPALFJIG_TypeDefinitionIndex = 72269;

class MHIOPALFJIG : public ::NDBLDMNDCCE
{
public:
	// static const ::System::String* KIJGFKLDFHB; // 0x0
	::MoleMole::Battle::Entity* OLMKFIMMCAG; // 0x20
	::MGNNDFOKKKO* MFAPIONOBJA; // 0x28
	::MoleMole::Config::UIConfigPhotoCamera* GPIMIINJBBC; // 0x30
	::MoleMole::Photo::ScopedFirstPersonCameraMotionConfig* EGDNFDBAIOL; // 0x38
	::MoleMole::Cameras::FirstPersonCameraConfig* DPHFAMAACBN; // 0x40
	::MoleMole::Cameras::FirstPersonCameraConfig* BDPLLIEDEJD; // 0x48
	::MCFMELFHJAE* FMOODAHCAPM; // 0x50
	::MoleMole::Config::PhotoCameraModeOverride* OCKKIGGHFLB; // 0x58
	::System::Single PNICMOLLIKH; // 0x60
	::System::Single HAKJAABPKII; // 0x64
	::System::Single GLBFJDFEJMC; // 0x68
	::UnityEngine::Vector2 DBJPEBFBBIE; // 0x6C
	::System::Single PPNCAOAKDHP; // 0x74
	::System::Boolean CKEHBBLGCJN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void MKEJGDLLDID(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_MKEJGDLLDID_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void HDIEAPNOCBO(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_HDIEAPNOCBO_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AHDOBJAMGAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_AHDOBJAMGAL_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + MHIOPALFJIG_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void EKMDANIKGHI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_EKMDANIKGHI_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 MNJCGLMKDBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_ONDRAG_OFFSET))(this, ALOJNMGCDDN, MNJCGLMKDBI);
	}

	::System::Void IHOPNAHGCOH(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::Single GENOCICFIBH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_IHOPNAHGCOH_OFFSET))(this, ALOJNMGCDDN, GENOCICFIBH);
	}

	::System::Boolean KEHBHFDHOCK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_KEHBHFDHOCK_OFFSET))(this);
	}

	::System::Single PADGMEGDAMC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_PADGMEGDAMC_OFFSET))(this);
	}

	::System::Single NEJBIAHHHMJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_NEJBIAHHHMJ_OFFSET))(this);
	}

	::System::Single OEGCKHIBLGG()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_OEGCKHIBLGG_OFFSET))(this);
	}

	::System::Single BNPAACHHGBH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_BNPAACHHGBH_OFFSET))(this);
	}

	::System::Void GFHNEDIJEJL(::System::Single ECGFBNLHFFJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GFHNEDIJEJL_OFFSET))(this, ECGFBNLHFFJ);
	}

	::System::Void HCDPCGCPJEP(::MCFMELFHJAE* GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::MCFMELFHJAE*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_HCDPCGCPJEP_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Void MPBPCEOOHNB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_MPBPCEOOHNB_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void GENMDBFCAMO(::System::Single NBLMFJGGNOO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GENMDBFCAMO_OFFSET))(this, NBLMFJGGNOO);
	}

	::System::Single PKADGBPJKCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_PKADGBPJKCI_OFFSET))(this);
	}

	::System::Void FPGEGDMJOCL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_FPGEGDMJOCL_OFFSET))(this);
	}

	::System::Void ILONDODFLPA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_ILONDODFLPA_OFFSET))(this);
	}

	::System::Void NGEDNJGBANI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_NGEDNJGBANI_OFFSET))(this);
	}

	::System::Void OOLNAPGADFA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_OOLNAPGADFA_OFFSET))(this);
	}

	::System::Single JDNLOGILMAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_JDNLOGILMAI_OFFSET))(this);
	}

	::System::Void MINMANHLHFO(::MoleMole::Cameras::FirstPersonCameraConfig* KGKPEAFMJNE)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Cameras::FirstPersonCameraConfig*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_MINMANHLHFO_OFFSET))(this, KGKPEAFMJNE);
	}

	::System::Void HBNAJAMNICD(::System::Single ILAJHMJNGBD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_HBNAJAMNICD_OFFSET))(this, ILAJHMJNGBD);
	}

	::System::Void BFGALJLGDPM(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_BFGALJLGDPM_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
	}

	::System::Single IOJCOHONIEE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_IOJCOHONIEE_OFFSET))(this);
	}

	::System::Void GIMEKJLPOLK(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GIMEKJLPOLK_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single CKPPDJIKCDJ()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_CKPPDJIKCDJ_OFFSET))(this);
	}

	::System::Single FCOBLBLJMOH()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_FCOBLBLJMOH_OFFSET))(this);
	}

	::System::Void LLOPGFGPELE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_LLOPGFGPELE_OFFSET))(this);
	}

	::System::Void GKHNGNFLGAK(::MoleMole::Photo::ScopedFirstPersonCameraMotionConfig* OAPOAGBKHOD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Photo::ScopedFirstPersonCameraMotionConfig*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GKHNGNFLGAK_OFFSET))(this, OAPOAGBKHOD);
	}

	::System::Single EDCPFJOPLCK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_EDCPFJOPLCK_OFFSET))(this);
	}

	::System::Boolean DEFCMKDNFHE(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_DEFCMKDNFHE_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void JBCELBHEEJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_JBCELBHEEJB_OFFSET))(this);
	}

	::System::Void INMEPJMHPPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_INMEPJMHPPC_OFFSET))(this);
	}

	::System::Void EOOCPLKEAMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_EOOCPLKEAMA_OFFSET))(this);
	}

	::System::Void DGIGHAGPCBB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_DGIGHAGPCBB_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void HHMKHFGGFEA(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_HHMKHFGGFEA_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single JEDLNNCONDK()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_JEDLNNCONDK_OFFSET))(this);
	}

	::System::Single LBBAJKLEMNN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_LBBAJKLEMNN_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> GOLFEKMCCJF()
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GOLFEKMCCJF_OFFSET))(this);
	}

	::System::Single LJKCPCOMDBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_LJKCPCOMDBP_OFFSET))(this);
	}

	::System::Void DMJCNCLGHMM(::System::Single GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MHIOPALFJIG_DMJCNCLGHMM_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Single AJIBACNIDJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_AJIBACNIDJC_OFFSET))(this);
	}

	::System::Void OHBHBKONKMM(::MoleMole::Config::UIConfigPhotoCamera* EJHCLHINKDL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::UIConfigPhotoCamera*))((::PBYTE)hIl2Cpp + MHIOPALFJIG_OHBHBKONKMM_OFFSET))(this, EJHCLHINKDL);
	}

	::System::Void GMIBNIFIJFC(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MHIOPALFJIG_GMIBNIFIJFC_OFFSET))(this, AAAIILKDIMH);
	}

	::System::ValueTuple_2<::System::Single, ::System::Single> HPILBINIGOG()
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::PVOID))((::PBYTE)hIl2Cpp + MHIOPALFJIG_HPILBINIGOG_OFFSET))(this);
	}
};
