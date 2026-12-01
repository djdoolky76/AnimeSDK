#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BCHOLDOPJHK.h"
#include "unitysdk/MoleMole/Config/BuddyBehaviourType.h"
#include "unitysdk/MoleMole/Config/BuddyTeamType.h"
#include "unitysdk/NDJOJFEBDBM.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/GGDFJOBIIIC.h"
#include "unitysdk/UnityEngine/LayerMask.h"

class HJHDHIOGGAI;
class LEAALLLJLIG;
namespace MoleMole::Battle { class AnimatorParamControl; }
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigPosRot; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Action; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGMFNJHDFGB_ADKAEPGJEJH_OFFSET UNITYSDK_OFFSET(0x16AED200)
#define NGMFNJHDFGB_AHKEADMEDJK_OFFSET UNITYSDK_OFFSET(0x16AEB430)
#define NGMFNJHDFGB_AKKMIMKJPID_OFFSET UNITYSDK_OFFSET(0x16AEE510)
#define NGMFNJHDFGB_BEPFHFANFFB_OFFSET UNITYSDK_OFFSET(0x16AEB1C0)
#define NGMFNJHDFGB_BMBIHKFCIOI_OFFSET UNITYSDK_OFFSET(0x16AEE5F0)
#define NGMFNJHDFGB_BPDFDNHMEGH_OFFSET UNITYSDK_OFFSET(0x16AEFA60)
#define NGMFNJHDFGB_CEDPDPIDAGN_OFFSET UNITYSDK_OFFSET(0x16AEFC40)
#define NGMFNJHDFGB_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x16AF2F10)
#define NGMFNJHDFGB_COLMABDPKDO_1_OFFSET UNITYSDK_OFFSET(0x16AF0440)
#define NGMFNJHDFGB_COLMABDPKDO_OFFSET UNITYSDK_OFFSET(0x16AEEBF0)
#define NGMFNJHDFGB_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x16AE8910)
#define NGMFNJHDFGB_DIGKDHCANBO_OFFSET UNITYSDK_OFFSET(0x16AED400)
#define NGMFNJHDFGB_DJEEFCNNMMI_OFFSET UNITYSDK_OFFSET(0x16AF0AF0)
#define NGMFNJHDFGB_DKEFAAGDHHJ_OFFSET UNITYSDK_OFFSET(0x16AEA1E0)
#define NGMFNJHDFGB_DOBDLDNDFLH_OFFSET UNITYSDK_OFFSET(0x16AF10A0)
#define NGMFNJHDFGB_EINOAAILINI_OFFSET UNITYSDK_OFFSET(0x16AEDC10)
#define NGMFNJHDFGB_EMBEDDADFKB_OFFSET UNITYSDK_OFFSET(0x16AEE460)
#define NGMFNJHDFGB_EPMCHAMPNFN_OFFSET UNITYSDK_OFFSET(0x16AE8E00)
#define NGMFNJHDFGB_FHPCJHKADMA_OFFSET UNITYSDK_OFFSET(0x16AEA3D0)
#define NGMFNJHDFGB_FIDKEFLHIIE_OFFSET UNITYSDK_OFFSET(0x16AF0ED0)
#define NGMFNJHDFGB_FNPBDIFLCNA_OFFSET UNITYSDK_OFFSET(0x16AEF0D0)
#define NGMFNJHDFGB_FPJMGEBAIIO_OFFSET UNITYSDK_OFFSET(0x16AF0820)
#define NGMFNJHDFGB_GJJKODGOKDJ_OFFSET UNITYSDK_OFFSET(0x16AE9800)
#define NGMFNJHDFGB_HHFCFOBLOBB_OFFSET UNITYSDK_OFFSET(0x16AEE2A0)
#define NGMFNJHDFGB_HJMBPMECIAL_OFFSET UNITYSDK_OFFSET(0x16AEDFD0)
#define NGMFNJHDFGB_HNMAHDOCMKE_OFFSET UNITYSDK_OFFSET(0x16AEB8B0)
#define NGMFNJHDFGB_HOCPGMAHHMF_OFFSET UNITYSDK_OFFSET(0x16AF13A0)
#define NGMFNJHDFGB_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x16AF1850)
#define NGMFNJHDFGB_IGEHJDFIDFM_OFFSET UNITYSDK_OFFSET(0x16AEA970)
#define NGMFNJHDFGB_INMNEACPOKM_OFFSET UNITYSDK_OFFSET(0x16AF2580)
#define NGMFNJHDFGB_JAAHNCDEONK_OFFSET UNITYSDK_OFFSET(0x16AEAC50)
#define NGMFNJHDFGB_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x16AF2920)
#define NGMFNJHDFGB_JCOLBOLKAME_OFFSET UNITYSDK_OFFSET(0x16AF18E0)
#define NGMFNJHDFGB_JDBNEMCCAJL_OFFSET UNITYSDK_OFFSET(0x16AF2260)
#define NGMFNJHDFGB_JILPDKKJNKA_OFFSET UNITYSDK_OFFSET(0x16AF01C0)
#define NGMFNJHDFGB_JOACICAKADO_OFFSET UNITYSDK_OFFSET(0x16AE9A50)
#define NGMFNJHDFGB_JOIHHGONKCG_OFFSET UNITYSDK_OFFSET(0x16AE9C30)
#define NGMFNJHDFGB_KBHOLGCLIGN_OFFSET UNITYSDK_OFFSET(0x16AEBB20)
#define NGMFNJHDFGB_KNBBDBJDJNA_OFFSET UNITYSDK_OFFSET(0x16AEB6C0)
#define NGMFNJHDFGB_KPILJELIBNB_OFFSET UNITYSDK_OFFSET(0x16AEEEC0)
#define NGMFNJHDFGB_LAJEHECJOLI_OFFSET UNITYSDK_OFFSET(0x16AF1C10)
#define NGMFNJHDFGB_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x16AE9670)
#define NGMFNJHDFGB_LFDNBALNFJJ_OFFSET UNITYSDK_OFFSET(0x16AF0990)
#define NGMFNJHDFGB_LKDHDBEHKHB_OFFSET UNITYSDK_OFFSET(0x16AF2070)
#define NGMFNJHDFGB_LLFHMIMDAMB_OFFSET UNITYSDK_OFFSET(0x16AF1E00)
#define NGMFNJHDFGB_LLLHPOGHKED_OFFSET UNITYSDK_OFFSET(0x16AEEA50)
#define NGMFNJHDFGB_LPMEIHIEFNL_OFFSET UNITYSDK_OFFSET(0x16AEAAD0)
#define NGMFNJHDFGB_MAINMEOPCHD_OFFSET UNITYSDK_OFFSET(0x16AEB820)
#define NGMFNJHDFGB_MDIOPJFMBPN_OFFSET UNITYSDK_OFFSET(0x16AF2430)
#define NGMFNJHDFGB_MICAMBNOFME_OFFSET UNITYSDK_OFFSET(0x16AF0130)
#define NGMFNJHDFGB_MIODPFKPBDH_OFFSET UNITYSDK_OFFSET(0x16AEE900)
#define NGMFNJHDFGB_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x16AF1010)
#define NGMFNJHDFGB_MOKJEFIIHDB_OFFSET UNITYSDK_OFFSET(0x16AEF900)
#define NGMFNJHDFGB_OBGJKDFBHHE_OFFSET UNITYSDK_OFFSET(0x16AEA2D0)
#define NGMFNJHDFGB_OPLELKBFGMI_OFFSET UNITYSDK_OFFSET(0x16AEFDD0)
#define NGMFNJHDFGB_PDJNMGOIPDD_OFFSET UNITYSDK_OFFSET(0x16AEA770)
#define NGMFNJHDFGB_UPDATE_OFFSET UNITYSDK_OFFSET(0x16AE8D70)
#define NGMFNJHDFGB__CCTOR_OFFSET UNITYSDK_OFFSET(0x16AE9790)
#define NGMFNJHDFGB__CTOR_OFFSET UNITYSDK_OFFSET(0x16AE9740)

inline static constexpr unsigned int NGMFNJHDFGB_TypeDefinitionIndex = 59615;

class NGMFNJHDFGB : public ::NDJOJFEBDBM
{
public:
	static ::System::Collections::Generic::List_1<::UnityEngine::Vector3>** StaticGet_EPCCODMGCHK()
	{
		return (::System::Collections::Generic::List_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(NGMFNJHDFGB_TypeDefinitionIndex)->GetStaticField(0x3FAB0);
	}
	static ::System::Action** StaticGet_CMOCIPOKJNC()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(NGMFNJHDFGB_TypeDefinitionIndex)->GetStaticField(0x3FAB8);
	}
	::Nap::NapECS::EcsFilter* KOLBBFDKMOC; // 0x20
	::Nap::NapECS::EcsFilter* FEPPBNJPFEM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB__CCTOR_OFFSET))();
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LATEUPDATE_OFFSET))(this);
	}

	static ::MoleMole::Config::BuddyBehaviourType GJJKODGOKDJ(::BCHOLDOPJHK MKEEKGEHOAN, ::MoleMole::Config::BuddyBehaviourType GHCAKHAMJCO)
	{
		return ((::MoleMole::Config::BuddyBehaviourType(*)(::BCHOLDOPJHK, ::MoleMole::Config::BuddyBehaviourType))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_GJJKODGOKDJ_OFFSET))(MKEEKGEHOAN, GHCAKHAMJCO);
	}

	static ::MoleMole::Config::BuddyBehaviourType JOACICAKADO(::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::MoleMole::Config::BuddyBehaviourType(*)(::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JOACICAKADO_OFFSET))(MKEEKGEHOAN);
	}

	static ::System::Boolean DKEFAAGDHHJ(::LEAALLLJLIG* KAPAIPBOKIA, ::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::System::Boolean(*)(::LEAALLLJLIG*, ::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_DKEFAAGDHHJ_OFFSET))(KAPAIPBOKIA, MKEEKGEHOAN);
	}

	static ::System::Void OBGJKDFBHHE(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_OBGJKDFBHHE_OFFSET))(ELMAOPIPKEG);
	}

	static ::System::Void FHPCJHKADMA(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Config::BuddyTeamType, ::System::String*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FHPCJHKADMA_OFFSET))(GDDJGKDHOKF, GDNBCIDDGGF);
	}

	static ::MoleMole::Config::BuddyBehaviourType PDJNMGOIPDD(::BCHOLDOPJHK MKEEKGEHOAN, ::MoleMole::Config::BuddyBehaviourType GHCAKHAMJCO)
	{
		return ((::MoleMole::Config::BuddyBehaviourType(*)(::BCHOLDOPJHK, ::MoleMole::Config::BuddyBehaviourType))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_PDJNMGOIPDD_OFFSET))(MKEEKGEHOAN, GHCAKHAMJCO);
	}

	static ::System::Void IGEHJDFIDFM(::MoleMole::Battle::AnimatorParamControl* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::AnimatorParamControl*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_IGEHJDFIDFM_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Boolean LPMEIHIEFNL(::BCHOLDOPJHK LLLLFCDLONL, ::System::Boolean HMHGDJJCJCA, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Boolean(*)(::BCHOLDOPJHK, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LPMEIHIEFNL_OFFSET))(LLLLFCDLONL, HMHGDJJCJCA, HONEKJNEPIC);
	}

	static ::System::Void BEPFHFANFFB(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_BEPFHFANFFB_OFFSET))(GBHIOJNDKEM);
	}

	static ::System::Boolean KNBBDBJDJNA(::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::System::Boolean(*)(::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_KNBBDBJDJNA_OFFSET))(MKEEKGEHOAN);
	}

	static ::System::Void KBHOLGCLIGN(::MoleMole::Config::ConfigPosRot* PDLGMAFEJED, ::MoleMole::Battle::Entity* ELMAOPIPKEG, ::System::Boolean& JJKKJACPFJF, ::UnityEngine::Vector3& OBEOOAFENKH, ::System::Single& OPJKGLECHKC, ::System::Boolean CCGPALPIDPE, ::System::Boolean LOMLNHPAHPP)
	{
		return ((::System::Void(*)(::MoleMole::Config::ConfigPosRot*, ::MoleMole::Battle::Entity*, ::System::Boolean&, ::UnityEngine::Vector3&, ::System::Single&, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_KBHOLGCLIGN_OFFSET))(PDLGMAFEJED, ELMAOPIPKEG, JJKKJACPFJF, OBEOOAFENKH, OPJKGLECHKC, CCGPALPIDPE, LOMLNHPAHPP);
	}

	static ::System::Void EINOAAILINI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_EINOAAILINI_OFFSET))();
	}

	static ::System::Void HHFCFOBLOBB(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HHFCFOBLOBB_OFFSET))(ELMAOPIPKEG);
	}

	static ::System::Void BMBIHKFCIOI(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_BMBIHKFCIOI_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void COLMABDPKDO(::MoleMole::Battle::Entity* EHGCNODEMMM, ::System::Boolean PAKFDPNCBEH, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_COLMABDPKDO_OFFSET))(EHGCNODEMMM, PAKFDPNCBEH, HONEKJNEPIC);
	}

	static ::System::Void MOKJEFIIHDB(::MoleMole::Battle::AnimatorParamControl* DFAEJKIBHIJ)
	{
		return ((::System::Void(*)(::MoleMole::Battle::AnimatorParamControl*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MOKJEFIIHDB_OFFSET))(DFAEJKIBHIJ);
	}

	static ::System::Boolean BPDFDNHMEGH(::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::System::Boolean(*)(::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_BPDFDNHMEGH_OFFSET))(MKEEKGEHOAN);
	}

	static ::System::Void HJMBPMECIAL()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HJMBPMECIAL_OFFSET))();
	}

	static ::System::Void CEDPDPIDAGN(::Nap::NapECS::EcsEntity* DALNPOOPHEO)
	{
		return ((::System::Void(*)(::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_CEDPDPIDAGN_OFFSET))(DALNPOOPHEO);
	}

	static ::System::Void FNPBDIFLCNA(::LEAALLLJLIG* CNMJANEEOEF, ::Nap::NapECS::EcsEntity* PHLFOFEIMGP, ::Nap::NapECS::EcsEntity* LIOPGLHPOAD)
	{
		return ((::System::Void(*)(::LEAALLLJLIG*, ::Nap::NapECS::EcsEntity*, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FNPBDIFLCNA_OFFSET))(CNMJANEEOEF, PHLFOFEIMGP, LIOPGLHPOAD);
	}

	static ::System::Void AKKMIMKJPID(::LEAALLLJLIG* KAPAIPBOKIA, ::MoleMole::Battle::Entity* EHGCNODEMMM)
	{
		return ((::System::Void(*)(::LEAALLLJLIG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_AKKMIMKJPID_OFFSET))(KAPAIPBOKIA, EHGCNODEMMM);
	}

	static ::System::Boolean JAAHNCDEONK(::LEAALLLJLIG* KAPAIPBOKIA, ::BCHOLDOPJHK LLLLFCDLONL, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Boolean(*)(::LEAALLLJLIG*, ::BCHOLDOPJHK, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JAAHNCDEONK_OFFSET))(KAPAIPBOKIA, LLLLFCDLONL, HMHGDJJCJCA);
	}

	static ::System::Void COLMABDPKDO_1(::BCHOLDOPJHK LLLLFCDLONL, ::System::Boolean PAKFDPNCBEH, ::System::Boolean HONEKJNEPIC)
	{
		return ((::System::Void(*)(::BCHOLDOPJHK, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_COLMABDPKDO_1_OFFSET))(LLLLFCDLONL, PAKFDPNCBEH, HONEKJNEPIC);
	}

	static ::System::Boolean HNMAHDOCMKE(::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::System::Boolean(*)(::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HNMAHDOCMKE_OFFSET))(MKEEKGEHOAN);
	}

	static ::MoleMole::Battle::Entity* LLLHPOGHKED()
	{
		return ((::MoleMole::Battle::Entity*(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LLLHPOGHKED_OFFSET))();
	}

	static ::System::Boolean EMBEDDADFKB(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_EMBEDDADFKB_OFFSET))(ELMAOPIPKEG);
	}

	static ::System::Void FPJMGEBAIIO()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FPJMGEBAIIO_OFFSET))();
	}

	static ::System::Void LFDNBALNFJJ()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LFDNBALNFJJ_OFFSET))();
	}

	static ::System::Boolean MAINMEOPCHD(::BCHOLDOPJHK MKEEKGEHOAN)
	{
		return ((::System::Boolean(*)(::BCHOLDOPJHK))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MAINMEOPCHD_OFFSET))(MKEEKGEHOAN);
	}

	static ::System::Void DJEEFCNNMMI(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF)
	{
		return ((::System::Void(*)(::MoleMole::Config::BuddyTeamType))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_DJEEFCNNMMI_OFFSET))(GDDJGKDHOKF);
	}

	static ::System::Void KPILJELIBNB(::LEAALLLJLIG* KELEJEEIJDI, ::Nap::NapECS::EcsEntity* PHLFOFEIMGP)
	{
		return ((::System::Void(*)(::LEAALLLJLIG*, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_KPILJELIBNB_OFFSET))(KELEJEEIJDI, PHLFOFEIMGP);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MKGPILMNMEJ_OFFSET))(this);
	}

	static ::System::Void DOBDLDNDFLH(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_DOBDLDNDFLH_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Void AHKEADMEDJK(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_AHKEADMEDJK_OFFSET))(GBHIOJNDKEM);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}

	static ::System::Boolean ADKAEPGJEJH(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Single IANAENEPGPM)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_ADKAEPGJEJH_OFFSET))(LHCBBLIBCLL, IANAENEPGPM);
	}

	static ::System::Void JCOLBOLKAME(::HJHDHIOGGAI* CKIBKCOOHPF, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JCOLBOLKAME_OFFSET))(CKIBKCOOHPF, GKLLGGAELNG);
	}

	static ::System::Void FIDKEFLHIIE(::LEAALLLJLIG* KAPAIPBOKIA, ::MoleMole::Battle::Entity* PHLFOFEIMGP, ::MoleMole::Battle::Entity* EHGCNODEMMM, ::System::Boolean DCHAIBHNEHB)
	{
		return ((::System::Void(*)(::LEAALLLJLIG*, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_FIDKEFLHIIE_OFFSET))(KAPAIPBOKIA, PHLFOFEIMGP, EHGCNODEMMM, DCHAIBHNEHB);
	}

	static ::System::Void LKDHDBEHKHB(::MoleMole::Battle::Entity* EHGCNODEMMM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LKDHDBEHKHB_OFFSET))(EHGCNODEMMM);
	}

	static ::System::Void LLFHMIMDAMB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LLFHMIMDAMB_OFFSET))();
	}

	static ::System::Void JOIHHGONKCG(::BCHOLDOPJHK MKEEKGEHOAN, ::System::Boolean NDFECEHDBPI)
	{
		return ((::System::Void(*)(::BCHOLDOPJHK, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JOIHHGONKCG_OFFSET))(MKEEKGEHOAN, NDFECEHDBPI);
	}

	static ::System::Boolean JILPDKKJNKA(::LEAALLLJLIG* KAPAIPBOKIA, ::BCHOLDOPJHK LLLLFCDLONL, ::System::Boolean HMHGDJJCJCA)
	{
		return ((::System::Boolean(*)(::LEAALLLJLIG*, ::BCHOLDOPJHK, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JILPDKKJNKA_OFFSET))(KAPAIPBOKIA, LLLLFCDLONL, HMHGDJJCJCA);
	}

	static ::System::Void JDBNEMCCAJL(::MoleMole::Battle::Entity* ELMAOPIPKEG, ::MoleMole::Battle::Entity* BMLHOFOKGEO, ::MoleMole::Config::ConfigPosRot* MLEOPLFEHOJ, ::GGDFJOBIIIC LPCLGBOENKH, ::System::Boolean DEPIFOBPEMH)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::MoleMole::Config::ConfigPosRot*, ::GGDFJOBIIIC, ::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JDBNEMCCAJL_OFFSET))(ELMAOPIPKEG, BMLHOFOKGEO, MLEOPLFEHOJ, LPCLGBOENKH, DEPIFOBPEMH);
	}

	static ::System::Void EPMCHAMPNFN()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_EPMCHAMPNFN_OFFSET))();
	}

	static ::MoleMole::Config::ConfigPosRot* OPLELKBFGMI(::LEAALLLJLIG* CNMJANEEOEF, ::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::MoleMole::Config::ConfigPosRot*(*)(::LEAALLLJLIG*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_OPLELKBFGMI_OFFSET))(CNMJANEEOEF, ELMAOPIPKEG);
	}

	static ::UnityEngine::Vector3 DIGKDHCANBO(::GGDFJOBIIIC AAGKNNBLPJL, ::UnityEngine::Vector3 OFPKANOIGHM, ::System::Single GCLGPANBPLF, ::UnityEngine::LayerMask BHCLJOJLOGO)
	{
		return ((::UnityEngine::Vector3(*)(::GGDFJOBIIIC, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::LayerMask))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_DIGKDHCANBO_OFFSET))(AAGKNNBLPJL, OFPKANOIGHM, GCLGPANBPLF, BHCLJOJLOGO);
	}

	static ::UnityEngine::Vector3 MDIOPJFMBPN(::UnityEngine::Vector3 OBPAJFMEDLM)
	{
		return ((::UnityEngine::Vector3(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MDIOPJFMBPN_OFFSET))(OBPAJFMEDLM);
	}

	static ::System::Void INMNEACPOKM(::MoleMole::Config::BuddyTeamType GDDJGKDHOKF, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::MoleMole::Config::BuddyTeamType, ::System::String*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_INMNEACPOKM_OFFSET))(GDDJGKDHOKF, GDNBCIDDGGF);
	}

	static ::System::Boolean MICAMBNOFME(::MoleMole::Battle::Entity* ELMAOPIPKEG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MICAMBNOFME_OFFSET))(ELMAOPIPKEG);
	}

	static ::System::Void LAJEHECJOLI(::System::Boolean KBBGGAGEPKK)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_LAJEHECJOLI_OFFSET))(KBBGGAGEPKK);
	}

	static ::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_JAOHJCHNKDE_OFFSET))(HJCGMCBJIIM);
	}

	static ::System::Void HOCPGMAHHMF(::MoleMole::Battle::Entity* ELMAOPIPKEG, ::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_HOCPGMAHHMF_OFFSET))(ELMAOPIPKEG, GBHIOJNDKEM);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NGMFNJHDFGB_CFEMCKDOIEH_OFFSET))(this);
	}

	static ::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>* MIODPFKPBDH()
	{
		return ((::System::Collections::Generic::List_1<::MoleMole::Battle::Entity*>*(*)())((::PBYTE)hIl2Cpp + NGMFNJHDFGB_MIODPFKPBDH_OFFSET))();
	}
};
