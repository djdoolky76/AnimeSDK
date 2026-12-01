#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDBLDMNDCCE.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/MoleMole/InputActionEvent.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BEDHEJIKLKK;
class MCFMELFHJAE;
class MIBIGDCBOLO;
namespace MoleMole { class ConfigCameraTelescope; }
namespace MoleMole::Cameras { class TelescopeCameraConfig; }
namespace MoleMole::Config { class PhotoCameraModeOverride; }
namespace UnityEngine::EventSystems { class PointerEventData; }

#define DIEALGENIOF_ABIIPHIDAPM_OFFSET UNITYSDK_OFFSET(0x144232D0)
#define DIEALGENIOF_AHDOBJAMGAL_OFFSET UNITYSDK_OFFSET(0x14423330)
#define DIEALGENIOF_AJIBACNIDJC_OFFSET UNITYSDK_OFFSET(0x14424870)
#define DIEALGENIOF_BFGALJLGDPM_OFFSET UNITYSDK_OFFSET(0x14424000)
#define DIEALGENIOF_CFJAHKBCNJM_OFFSET UNITYSDK_OFFSET(0x14422A60)
#define DIEALGENIOF_DMJCNCLGHMM_OFFSET UNITYSDK_OFFSET(0x144246B0)
#define DIEALGENIOF_EKMDANIKGHI_OFFSET UNITYSDK_OFFSET(0x14422FD0)
#define DIEALGENIOF_FJBOCAJCBND_OFFSET UNITYSDK_OFFSET(0x14423A80)
#define DIEALGENIOF_GMIBNIFIJFC_OFFSET UNITYSDK_OFFSET(0x14423E60)
#define DIEALGENIOF_HBOAMMNEOLB_OFFSET UNITYSDK_OFFSET(0x14423EE0)
#define DIEALGENIOF_HCDPCGCPJEP_OFFSET UNITYSDK_OFFSET(0x14422F70)
#define DIEALGENIOF_HCJHFPGFBAD_OFFSET UNITYSDK_OFFSET(0x144245F0)
#define DIEALGENIOF_HDIEAPNOCBO_OFFSET UNITYSDK_OFFSET(0x14423280)
#define DIEALGENIOF_IHOPNAHGCOH_OFFSET UNITYSDK_OFFSET(0x14423E00)
#define DIEALGENIOF_INMEPJMHPPC_OFFSET UNITYSDK_OFFSET(0x14422A20)
#define DIEALGENIOF_IOJCOHONIEE_OFFSET UNITYSDK_OFFSET(0x144243E0)
#define DIEALGENIOF_JBCELBHEEJB_OFFSET UNITYSDK_OFFSET(0x14424440)
#define DIEALGENIOF_JDNLOGILMAI_OFFSET UNITYSDK_OFFSET(0x144248D0)
#define DIEALGENIOF_LJKCPCOMDBP_OFFSET UNITYSDK_OFFSET(0x14424650)
#define DIEALGENIOF_LLOPGFGPELE_OFFSET UNITYSDK_OFFSET(0x14422C40)
#define DIEALGENIOF_MJMKMMCDNNF_OFFSET UNITYSDK_OFFSET(0x144239D0)
#define DIEALGENIOF_MKEJGDLLDID_OFFSET UNITYSDK_OFFSET(0x14422D10)
#define DIEALGENIOF_MOOEKNNLHAH_OFFSET UNITYSDK_OFFSET(0x14423B30)
#define DIEALGENIOF_OHBHBKONKMM_OFFSET UNITYSDK_OFFSET(0x14422F10)
#define DIEALGENIOF_ONDRAG_OFFSET UNITYSDK_OFFSET(0x14423B90)
#define DIEALGENIOF_PKADGBPJKCI_OFFSET UNITYSDK_OFFSET(0x14423DA0)
#define DIEALGENIOF_PPHPFGEBHAG_OFFSET UNITYSDK_OFFSET(0x14423550)
#define DIEALGENIOF__CTOR_OFFSET UNITYSDK_OFFSET(0x144229E0)

inline static constexpr unsigned int DIEALGENIOF_TypeDefinitionIndex = 57889;

class DIEALGENIOF : public ::NDBLDMNDCCE
{
public:
	::MCFMELFHJAE* FMOODAHCAPM; // 0x20
	::MIBIGDCBOLO* MFAPIONOBJA; // 0x28
	::MoleMole::ConfigCameraTelescope* CPKFHPINGIJ; // 0x30
	::MoleMole::Cameras::TelescopeCameraConfig* DPHFAMAACBN; // 0x38
	::System::Nullable_1<::System::Single> BDDNBHKGECM; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF__CTOR_OFFSET))(this);
	}

	::System::Void CFJAHKBCNJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_CFJAHKBCNJM_OFFSET))(this);
	}

	::System::Void MKEJGDLLDID(::BEDHEJIKLKK* NKEKHKDPNKD)
	{
		return ((::System::Void(*)(::PVOID, ::BEDHEJIKLKK*))((::PBYTE)hIl2Cpp + DIEALGENIOF_MKEJGDLLDID_OFFSET))(this, NKEKHKDPNKD);
	}

	::System::Void HDIEAPNOCBO(::MoleMole::Config::PhotoCameraModeOverride* KMDCEKGFMFL)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::PhotoCameraModeOverride*))((::PBYTE)hIl2Cpp + DIEALGENIOF_HDIEAPNOCBO_OFFSET))(this, KMDCEKGFMFL);
	}

	::System::Void ABIIPHIDAPM(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DIEALGENIOF_ABIIPHIDAPM_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void AHDOBJAMGAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_AHDOBJAMGAL_OFFSET))(this);
	}

	::System::Boolean PPHPFGEBHAG(::MoleMole::InputActionEvent APKNHGCKHGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::InputActionEvent))((::PBYTE)hIl2Cpp + DIEALGENIOF_PPHPFGEBHAG_OFFSET))(this, APKNHGCKHGJ);
	}

	::System::Void OnDrag(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::UnityEngine::Vector2 MNJCGLMKDBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_ONDRAG_OFFSET))(this, ALOJNMGCDDN, MNJCGLMKDBI);
	}

	::System::Void IHOPNAHGCOH(::UnityEngine::EventSystems::PointerEventData* ALOJNMGCDDN, ::System::Single GENOCICFIBH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventSystems::PointerEventData*, ::System::Single))((::PBYTE)hIl2Cpp + DIEALGENIOF_IHOPNAHGCOH_OFFSET))(this, ALOJNMGCDDN, GENOCICFIBH);
	}

	::System::Boolean MJMKMMCDNNF(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_MJMKMMCDNNF_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Boolean MOOEKNNLHAH(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_MOOEKNNLHAH_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void BFGALJLGDPM(::System::Single LEEJIFCJCAA, ::System::Single MOEBCBCFFCH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DIEALGENIOF_BFGALJLGDPM_OFFSET))(this, LEEJIFCJCAA, MOEBCBCFFCH);
	}

	::System::Single IOJCOHONIEE()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_IOJCOHONIEE_OFFSET))(this);
	}

	::System::Void EKMDANIKGHI(::UnityEngine::Vector3 ALMCKCHJPOP, ::UnityEngine::Quaternion GPFCLIJHAMB, ::System::Single LFKMPKGHPGF, ::System::Single HJLNHFFFOHM)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + DIEALGENIOF_EKMDANIKGHI_OFFSET))(this, ALMCKCHJPOP, GPFCLIJHAMB, LFKMPKGHPGF, HJLNHFFFOHM);
	}

	::System::Void OHBHBKONKMM(::MoleMole::ConfigCameraTelescope* LMAOLELKNCK)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::ConfigCameraTelescope*))((::PBYTE)hIl2Cpp + DIEALGENIOF_OHBHBKONKMM_OFFSET))(this, LMAOLELKNCK);
	}

	::System::Void HCDPCGCPJEP(::MCFMELFHJAE* GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::MCFMELFHJAE*))((::PBYTE)hIl2Cpp + DIEALGENIOF_HCDPCGCPJEP_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Single HCJHFPGFBAD()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_HCJHFPGFBAD_OFFSET))(this);
	}

	::System::Single LJKCPCOMDBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_LJKCPCOMDBP_OFFSET))(this);
	}

	::System::Void DMJCNCLGHMM(::System::Single GIAPJIJPLND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + DIEALGENIOF_DMJCNCLGHMM_OFFSET))(this, GIAPJIJPLND);
	}

	::System::Void LLOPGFGPELE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_LLOPGFGPELE_OFFSET))(this);
	}

	::System::Void INMEPJMHPPC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_INMEPJMHPPC_OFFSET))(this);
	}

	::System::Boolean FJBOCAJCBND(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_FJBOCAJCBND_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Single PKADGBPJKCI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_PKADGBPJKCI_OFFSET))(this);
	}

	::System::Void GMIBNIFIJFC(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_GMIBNIFIJFC_OFFSET))(this, AAAIILKDIMH);
	}

	::System::Void JBCELBHEEJB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_JBCELBHEEJB_OFFSET))(this);
	}

	::System::Single AJIBACNIDJC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_AJIBACNIDJC_OFFSET))(this);
	}

	::System::Single JDNLOGILMAI()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + DIEALGENIOF_JDNLOGILMAI_OFFSET))(this);
	}

	::System::Void HBOAMMNEOLB(::UnityEngine::Vector2 AAAIILKDIMH)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + DIEALGENIOF_HBOAMMNEOLB_OFFSET))(this, AAAIILKDIMH);
	}
};
