#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IFOJAGHHMII.h"
#include "unitysdk/JCAFDFBJPFM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class NKOJNHOOMDL;
namespace MoleMole::Audio { class MonoSoundEmitterCustom; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }

#define FOKLGMPMEGJ_APPLYSYNCTOWWISE_OFFSET UNITYSDK_OFFSET(0x13B6F390)
#define FOKLGMPMEGJ_COMPUTESYNC_OFFSET UNITYSDK_OFFSET(0x13B6EE60)
#define FOKLGMPMEGJ_DAEKLINICNO_OFFSET UNITYSDK_OFFSET(0x13B70530)
#define FOKLGMPMEGJ_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x13B70E00)
#define FOKLGMPMEGJ_HKPKCFIAOPH_OFFSET UNITYSDK_OFFSET(0x13B70990)
#define FOKLGMPMEGJ_IBBKBJLNMPE_OFFSET UNITYSDK_OFFSET(0x13B6F190)
#define FOKLGMPMEGJ_INIT_OFFSET UNITYSDK_OFFSET(0x13B6F7C0)
#define FOKLGMPMEGJ_LCINNMKDHPO_OFFSET UNITYSDK_OFFSET(0x13B6FE90)
#define FOKLGMPMEGJ_OBGKPCNBOEC_OFFSET UNITYSDK_OFFSET(0x13B705E0)
#define FOKLGMPMEGJ_OGNIGCOOHDM_OFFSET UNITYSDK_OFFSET(0x13B70630)
#define FOKLGMPMEGJ_OJKMDNFCLPA_OFFSET UNITYSDK_OFFSET(0x13B70F50)
#define FOKLGMPMEGJ_ONSYNC_OFFSET UNITYSDK_OFFSET(0x13B6F530)
#define FOKLGMPMEGJ_OOJPGOOBPID_OFFSET UNITYSDK_OFFSET(0x13B6EEF0)
#define FOKLGMPMEGJ_PFONGNCOLNM_OFFSET UNITYSDK_OFFSET(0x13B707C0)
#define FOKLGMPMEGJ_PHNBLLNHIKM_OFFSET UNITYSDK_OFFSET(0x13B6F840)
#define FOKLGMPMEGJ_POLISH_OFFSET UNITYSDK_OFFSET(0x13B6F5F0)
#define FOKLGMPMEGJ_RECYCLE_OFFSET UNITYSDK_OFFSET(0x13B6F690)
#define FOKLGMPMEGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13B6F820)

inline static constexpr unsigned int FOKLGMPMEGJ_TypeDefinitionIndex = 81165;

class FOKLGMPMEGJ : public ::System::Object
{
public:
	::MoleMole::Audio::MonoSoundEmitterCustom* MDPFCNMGIHP; // 0x10
	::UnityEngine::Transform* CBDMOGKMJNH; // 0x18
	::System::Action_2<::System::UInt32, ::UnityEngine::GameObject*>* JHMDBLKAGJP; // 0x20
	::UnityEngine::Transform* KAKJKPGGPLK; // 0x28
	::UnityEngine::Vector3 AGNDLEENFJC; // 0x30
	::System::Int32 PLHIPNDFKBG; // 0x3C
	::System::UInt32 HJCGMCBJIIM; // 0x40
	::UnityEngine::Vector3 CILKHILHHBN; // 0x44
	::System::Single PGOMBFJIALI; // 0x50
	::IFOJAGHHMII DNAJPNGGKGF; // 0x54
	::JCAFDFBJPFM ALBLIKNIEMM; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ__CTOR_OFFSET))(this);
	}

	::System::Void ComputeSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_COMPUTESYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void ApplySyncToWwise(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_APPLYSYNCTOWWISE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OnSync(::NKOJNHOOMDL* OHHNJPKOPGM, ::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::System::Single))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_ONSYNC_OFFSET))(this, OHHNJPKOPGM, JIFKLPMPILA);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_RECYCLE_OFFSET))(this);
	}

	::System::Void Init(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_INIT_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void PHNBLLNHIKM(::UnityEngine::Transform* OHEPJADOABE, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Vector3& KOJOGEIJCOL, ::UnityEngine::Vector3& AEGJACPEOBI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_PHNBLLNHIKM_OFFSET))(this, OHEPJADOABE, FAMHCMKDHNF, KOJOGEIJCOL, AEGJACPEOBI);
	}

	::System::Void LCINNMKDHPO(::UnityEngine::GameObject* LEBFKCPFOGN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_LCINNMKDHPO_OFFSET))(this, LEBFKCPFOGN);
	}

	::System::Void IBBKBJLNMPE(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_IBBKBJLNMPE_OFFSET))(this, OHHNJPKOPGM);
	}

	::System::Void OGNIGCOOHDM(::NKOJNHOOMDL* OHHNJPKOPGM, ::UnityEngine::Transform* OHEPJADOABE)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_OGNIGCOOHDM_OFFSET))(this, OHHNJPKOPGM, OHEPJADOABE);
	}

	::UnityEngine::GameObject* PFONGNCOLNM()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_PFONGNCOLNM_OFFSET))(this);
	}

	::System::Boolean DAEKLINICNO(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Boolean(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_DAEKLINICNO_OFFSET))(this, OHHNJPKOPGM);
	}

	::UnityEngine::Transform* OBGKPCNBOEC()
	{
		return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_OBGKPCNBOEC_OFFSET))(this);
	}

	::UnityEngine::Transform* HKPKCFIAOPH(::UnityEngine::GameObject* LEBFKCPFOGN)
	{
		return ((::UnityEngine::Transform*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_HKPKCFIAOPH_OFFSET))(this, LEBFKCPFOGN);
	}

	::System::Void OOJPGOOBPID(::NKOJNHOOMDL* OHHNJPKOPGM)
	{
		return ((::System::Void(*)(::PVOID, ::NKOJNHOOMDL*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_OOJPGOOBPID_OFFSET))(this, OHHNJPKOPGM);
	}

	static ::FOKLGMPMEGJ* FCMCFAJKCED(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::FOKLGMPMEGJ*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_FCMCFAJKCED_OFFSET))(HJCGMCBJIIM);
	}

	::System::Void OJKMDNFCLPA(::System::Action_2<::System::UInt32, ::UnityEngine::GameObject*>* FBOBPCBMJCP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_2<::System::UInt32, ::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + FOKLGMPMEGJ_OJKMDNFCLPA_OFFSET))(this, FBOBPCBMJCP);
	}
};
