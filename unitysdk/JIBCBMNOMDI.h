#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CharacterAliveState.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ABOAIIFNBEF;
class IKFKHGFIHLP;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define JIBCBMNOMDI_AAACPMMNDGK_OFFSET UNITYSDK_OFFSET(0x165C7F10)
#define JIBCBMNOMDI_ACJIPKIEDGL_OFFSET UNITYSDK_OFFSET(0x165C9BD0)
#define JIBCBMNOMDI_AOCOKFFMLJI_OFFSET UNITYSDK_OFFSET(0x165C8290)
#define JIBCBMNOMDI_BDEDJJIGEHL_OFFSET UNITYSDK_OFFSET(0x165C7680)
#define JIBCBMNOMDI_BIGDFHEJNKD_OFFSET UNITYSDK_OFFSET(0x165C8200)
#define JIBCBMNOMDI_BNBENBALPNF_OFFSET UNITYSDK_OFFSET(0x165C9A90)
#define JIBCBMNOMDI_COPKNFGCKFC_OFFSET UNITYSDK_OFFSET(0x165C9340)
#define JIBCBMNOMDI_DPAAKEIEDBH_OFFSET UNITYSDK_OFFSET(0x165CA0A0)
#define JIBCBMNOMDI_ECGALAFKDKK_OFFSET UNITYSDK_OFFSET(0x165C9540)
#define JIBCBMNOMDI_EFJBKPFHNEH_OFFSET UNITYSDK_OFFSET(0x165C8710)
#define JIBCBMNOMDI_EKCFLPBLEHE_OFFSET UNITYSDK_OFFSET(0x165C7260)
#define JIBCBMNOMDI_ELPMOLFLIMF_OFFSET UNITYSDK_OFFSET(0x165C8690)
#define JIBCBMNOMDI_ENCMILGAPCP_OFFSET UNITYSDK_OFFSET(0x165C7E80)
#define JIBCBMNOMDI_FCDJNCECMPG_OFFSET UNITYSDK_OFFSET(0x165C7470)
#define JIBCBMNOMDI_GCODBOBFMDN_OFFSET UNITYSDK_OFFSET(0x165C9F80)
#define JIBCBMNOMDI_GGJNGELAJCK_1_OFFSET UNITYSDK_OFFSET(0x165C9EF0)
#define JIBCBMNOMDI_GGJNGELAJCK_OFFSET UNITYSDK_OFFSET(0x165C9420)
#define JIBCBMNOMDI_GPOKKNIIBEH_1_OFFSET UNITYSDK_OFFSET(0x165C9030)
#define JIBCBMNOMDI_GPOKKNIIBEH_OFFSET UNITYSDK_OFFSET(0x165C8320)
#define JIBCBMNOMDI_HOBDKDIMIMM_OFFSET UNITYSDK_OFFSET(0x165CA020)
#define JIBCBMNOMDI_ICHHKAHMEHC_OFFSET UNITYSDK_OFFSET(0x165C8BB0)
#define JIBCBMNOMDI_IJNBFJNBIFD_OFFSET UNITYSDK_OFFSET(0x165C9190)
#define JIBCBMNOMDI_INOFMBJIAOP_OFFSET UNITYSDK_OFFSET(0x165C9690)
#define JIBCBMNOMDI_JBFAMKJIHEK_OFFSET UNITYSDK_OFFSET(0x165C8C50)
#define JIBCBMNOMDI_JGKIJGDDNKF_1_OFFSET UNITYSDK_OFFSET(0x165C95B0)
#define JIBCBMNOMDI_JGKIJGDDNKF_OFFSET UNITYSDK_OFFSET(0x165C78E0)
#define JIBCBMNOMDI_JHODALEGHIO_OFFSET UNITYSDK_OFFSET(0x165CA280)
#define JIBCBMNOMDI_JJCHOBDAPPK_OFFSET UNITYSDK_OFFSET(0x165C8930)
#define JIBCBMNOMDI_JJHAOFFCHIP_1_OFFSET UNITYSDK_OFFSET(0x165C9B70)
#define JIBCBMNOMDI_JJHAOFFCHIP_OFFSET UNITYSDK_OFFSET(0x165C8B10)
#define JIBCBMNOMDI_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x165C8490)
#define JIBCBMNOMDI_JNBMOJADOGD_OFFSET UNITYSDK_OFFSET(0x165C8DB0)
#define JIBCBMNOMDI_KDOEIGMHFDE_OFFSET UNITYSDK_OFFSET(0x165C7E10)
#define JIBCBMNOMDI_KGHFKFPDMAA_1_OFFSET UNITYSDK_OFFSET(0x165C8D20)
#define JIBCBMNOMDI_KGHFKFPDMAA_OFFSET UNITYSDK_OFFSET(0x165C7D80)
#define JIBCBMNOMDI_KJGAAIPBNND_OFFSET UNITYSDK_OFFSET(0x165C8130)
#define JIBCBMNOMDI_KMMJDEFIJJO_OFFSET UNITYSDK_OFFSET(0x165CA310)
#define JIBCBMNOMDI_LDHNLBINOMB_OFFSET UNITYSDK_OFFSET(0x165C75F0)
#define JIBCBMNOMDI_LEIBLMKFNNJ_OFFSET UNITYSDK_OFFSET(0x165C7550)
#define JIBCBMNOMDI_LLLCIDJIPFM_1_OFFSET UNITYSDK_OFFSET(0x165C9A00)
#define JIBCBMNOMDI_LLLCIDJIPFM_OFFSET UNITYSDK_OFFSET(0x165C9240)
#define JIBCBMNOMDI_MEHIOILEFJA_OFFSET UNITYSDK_OFFSET(0x165C92D0)
#define JIBCBMNOMDI_OHJJLGACDEC_OFFSET UNITYSDK_OFFSET(0x165C9610)
#define JIBCBMNOMDI_POJKPODACNI_OFFSET UNITYSDK_OFFSET(0x165C93B0)

inline static constexpr unsigned int JIBCBMNOMDI_TypeDefinitionIndex = 72087;

class JIBCBMNOMDI : public ::System::Object
{
public:
	static ::System::Boolean EKCFLPBLEHE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Single KGMJECIEFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Single))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_EKCFLPBLEHE_OFFSET))(GKLLGGAELNG, KGMJECIEFMD);
	}

	static ::System::Boolean FCDJNCECMPG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean COCINHMMLJN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_FCDJNCECMPG_OFFSET))(GKLLGGAELNG, COCINHMMLJN);
	}

	static ::System::Boolean BDEDJJIGEHL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_BDEDJJIGEHL_OFFSET))(GKLLGGAELNG, FAMHCMKDHNF, KGMJECIEFMD);
	}

	static ::System::String* JGKIJGDDNKF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::String*(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JGKIJGDDNKF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean KGHFKFPDMAA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_KGHFKFPDMAA_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean KDOEIGMHFDE(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean COCINHMMLJN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_KDOEIGMHFDE_OFFSET))(GKLLGGAELNG, COCINHMMLJN);
	}

	static ::System::UInt32 ENCMILGAPCP(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::UInt32(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_ENCMILGAPCP_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Single AAACPMMNDGK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Single(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_AAACPMMNDGK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean KJGAAIPBNND(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean COCINHMMLJN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_KJGAAIPBNND_OFFSET))(GKLLGGAELNG, COCINHMMLJN);
	}

	static ::System::Boolean BIGDFHEJNKD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_BIGDFHEJNKD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean AOCOKFFMLJI(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_AOCOKFFMLJI_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean GPOKKNIIBEH(::ABOAIIFNBEF* FDFGJKEHCEN)
	{
		return ((::System::Boolean(*)(::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_GPOKKNIIBEH_OFFSET))(FDFGJKEHCEN);
	}

	static ::UnityEngine::Vector3 JNAMGHCJDAL(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::UnityEngine::Vector3(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JNAMGHCJDAL_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Nullable_1<::System::Int32> ELPMOLFLIMF(::IKFKHGFIHLP* JEPEBOANLLG)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_ELPMOLFLIMF_OFFSET))(JEPEBOANLLG);
	}

	static ::System::Boolean EFJBKPFHNEH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3& FAMHCMKDHNF, ::UnityEngine::Quaternion& GPFCLIJHAMB)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_EFJBKPFHNEH_OFFSET))(GKLLGGAELNG, FAMHCMKDHNF, GPFCLIJHAMB);
	}

	static ::UnityEngine::Quaternion JJCHOBDAPPK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::UnityEngine::Quaternion(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JJCHOBDAPPK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::UInt32 JJHAOFFCHIP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean LCEMHCKHNOJ)
	{
		return ((::System::UInt32(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JJHAOFFCHIP_OFFSET))(GKLLGGAELNG, LCEMHCKHNOJ);
	}

	static ::System::Boolean ICHHKAHMEHC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_ICHHKAHMEHC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean JBFAMKJIHEK(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JBFAMKJIHEK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean KGHFKFPDMAA_1(::ABOAIIFNBEF* FDFGJKEHCEN)
	{
		return ((::System::Boolean(*)(::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_KGHFKFPDMAA_1_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Boolean JNBMOJADOGD(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3& FAMHCMKDHNF, ::System::Single& KGMJECIEFMD)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3&, ::System::Single&))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JNBMOJADOGD_OFFSET))(GKLLGGAELNG, FAMHCMKDHNF, KGMJECIEFMD);
	}

	static ::System::Boolean GPOKKNIIBEH_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_GPOKKNIIBEH_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean IJNBFJNBIFD(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_IJNBFJNBIFD_OFFSET))(GKLLGGAELNG);
	}

	static ::System::UInt32 LLLCIDJIPFM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::UInt32(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_LLLCIDJIPFM_OFFSET))(GKLLGGAELNG);
	}

	static ::System::UInt32 MEHIOILEFJA(::IKFKHGFIHLP* JEPEBOANLLG)
	{
		return ((::System::UInt32(*)(::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_MEHIOILEFJA_OFFSET))(JEPEBOANLLG);
	}

	static ::System::UInt32 COPKNFGCKFC(::IKFKHGFIHLP* JEPEBOANLLG)
	{
		return ((::System::UInt32(*)(::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_COPKNFGCKFC_OFFSET))(JEPEBOANLLG);
	}

	static ::System::Boolean POJKPODACNI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean COCINHMMLJN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_POJKPODACNI_OFFSET))(GKLLGGAELNG, COCINHMMLJN);
	}

	static ::MoleMole::Config::CharacterAliveState GGJNGELAJCK(::MoleMole::EntityHandle GKLLGGAELNG)
	{
		return ((::MoleMole::Config::CharacterAliveState(*)(::MoleMole::EntityHandle))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_GGJNGELAJCK_OFFSET))(GKLLGGAELNG);
	}

	static ::System::String* ECGALAFKDKK(::System::Object* CCPFNEJPEPE, ::System::Int32 PPGGCGNNPIP)
	{
		return ((::System::String*(*)(::System::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_ECGALAFKDKK_OFFSET))(CCPFNEJPEPE, PPGGCGNNPIP);
	}

	static ::System::String* JGKIJGDDNKF_1(::ABOAIIFNBEF* FDFGJKEHCEN)
	{
		return ((::System::String*(*)(::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JGKIJGDDNKF_1_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Boolean OHJJLGACDEC(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_OHJJLGACDEC_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean INOFMBJIAOP(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 HJNENNOKABF)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_INOFMBJIAOP_OFFSET))(GKLLGGAELNG, HJNENNOKABF);
	}

	static ::System::UInt32 LLLCIDJIPFM_1(::ABOAIIFNBEF* FDFGJKEHCEN)
	{
		return ((::System::UInt32(*)(::ABOAIIFNBEF*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_LLLCIDJIPFM_1_OFFSET))(FDFGJKEHCEN);
	}

	static ::System::Boolean BNBENBALPNF(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_BNBENBALPNF_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LDHNLBINOMB(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_LDHNLBINOMB_OFFSET))(GKLLGGAELNG);
	}

	static ::System::UInt32 JJHAOFFCHIP_1(::ABOAIIFNBEF* FDFGJKEHCEN, ::System::Boolean LCEMHCKHNOJ)
	{
		return ((::System::UInt32(*)(::ABOAIIFNBEF*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JJHAOFFCHIP_1_OFFSET))(FDFGJKEHCEN, LCEMHCKHNOJ);
	}

	static ::System::Void ACJIPKIEDGL(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean OPNIHECKOCG)
	{
		return ((::System::Void(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_ACJIPKIEDGL_OFFSET))(GKLLGGAELNG, OPNIHECKOCG);
	}

	static ::MoleMole::Config::CharacterAliveState GGJNGELAJCK_1(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::MoleMole::Config::CharacterAliveState(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_GGJNGELAJCK_1_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean GCODBOBFMDN(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_GCODBOBFMDN_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Nullable_1<::System::Int32> HOBDKDIMIMM(::IKFKHGFIHLP* JEPEBOANLLG)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_HOBDKDIMIMM_OFFSET))(JEPEBOANLLG);
	}

	static ::System::Boolean DPAAKEIEDBH(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 FAMHCMKDHNF)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_DPAAKEIEDBH_OFFSET))(GKLLGGAELNG, FAMHCMKDHNF);
	}

	static ::System::UInt32 JHODALEGHIO(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::UInt32(*)(::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_JHODALEGHIO_OFFSET))(GKLLGGAELNG);
	}

	static ::System::Boolean LEIBLMKFNNJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean COCINHMMLJN)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_LEIBLMKFNNJ_OFFSET))(GKLLGGAELNG, COCINHMMLJN);
	}

	static ::System::Boolean KMMJDEFIJJO(::MoleMole::Battle::Entity* GKLLGGAELNG, ::System::Boolean JADIGHAODNJ, ::System::Boolean GPLIKBLFAOF)
	{
		return ((::System::Boolean(*)(::MoleMole::Battle::Entity*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + JIBCBMNOMDI_KMMJDEFIJJO_OFFSET))(GKLLGGAELNG, JADIGHAODNJ, GPLIKBLFAOF);
	}
};
