#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

class GKMDNEFCPIN_DELAIAODMDE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class ConfigEntityAttackPattern; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define KLNKCOHCDCA_DNOICIIOHNO_OFFSET UNITYSDK_OFFSET(0x17E81E10)
#define KLNKCOHCDCA_EAEHAOCKMFD_OFFSET UNITYSDK_OFFSET(0x17E82640)
#define KLNKCOHCDCA_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x17E82220)
#define KLNKCOHCDCA_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E822C0)
#define KLNKCOHCDCA_PEEOCMOGPMM_OFFSET UNITYSDK_OFFSET(0x17E81F10)
#define KLNKCOHCDCA_PJPMNEMEHCJ_1_OFFSET UNITYSDK_OFFSET(0x17E82420)
#define KLNKCOHCDCA_PJPMNEMEHCJ_2_OFFSET UNITYSDK_OFFSET(0x17E827C0)
#define KLNKCOHCDCA_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17E81FC0)
#define KLNKCOHCDCA__CTOR_OFFSET UNITYSDK_OFFSET(0x17E81DC0)

inline static constexpr unsigned int KLNKCOHCDCA_TypeDefinitionIndex = 95716;

class KLNKCOHCDCA : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* HPACBAEDBND; // 0x10
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x18
	::MoleMole::Config::ConfigEntityAttackPattern* EJGHFMGDHFN; // 0x20
	::UnityEngine::Collider* EOJIIMEKKPJ; // 0x28
	::UnityEngine::Vector3 HGFCPIAGDKP; // 0x30
	::UnityEngine::Vector3 PMFLMGKMBEF; // 0x3C
	::UnityEngine::Vector3 AMNJBHKKAOP; // 0x48
	::System::Boolean GEKJJJJIFEF; // 0x54
	::System::Byte _padding0[0x3];
	::System::UInt32 ABLDAIFFJIF; // 0x58
	::UnityEngine::Vector3 AOMKDCKOPAK; // 0x5C
	::UnityEngine::Vector3 CMNHFFPMAHM; // 0x68
	::System::Int32 IHNHONEGGEI; // 0x74
	::UnityEngine::Vector3 MEDEKALDHCK; // 0x78
	::UnityEngine::Vector3 BAHAPIMNFCA; // 0x84
	::System::Int32 PBDHNMLJCCF; // 0x90
	::UnityEngine::Vector3 KCJNDJNBOIJ; // 0x94

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKCOHCDCA__CTOR_OFFSET))(this);
	}

	static ::GKMDNEFCPIN_DELAIAODMDE* DNOICIIOHNO(::KLNKCOHCDCA* FEJGHKDKIIL, ::GKMDNEFCPIN_DELAIAODMDE* BEIBOPMEODH)
	{
		return ((::GKMDNEFCPIN_DELAIAODMDE*(*)(::KLNKCOHCDCA*, ::GKMDNEFCPIN_DELAIAODMDE*))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_DNOICIIOHNO_OFFSET))(FEJGHKDKIIL, BEIBOPMEODH);
	}

	static ::System::Void PEEOCMOGPMM(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* NPCOGKHEPBG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_PEEOCMOGPMM_OFFSET))(NPCOGKHEPBG);
	}

	::System::Void PJPMNEMEHCJ(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 MEDEKALDHCK, ::UnityEngine::Vector3 AOMKDCKOPAK, ::System::Int32 IHNHONEGGEI, ::UnityEngine::Vector3 AMNJBHKKAOP, ::UnityEngine::Vector3 PNJFGCBACEG, ::UnityEngine::Vector3 GEEJELNKKGM, ::UnityEngine::Vector3 IJBOCIAFBAN, ::UnityEngine::Vector3 BAHAPIMNFCA)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_PJPMNEMEHCJ_OFFSET))(this, GKLLGGAELNG, MEDEKALDHCK, AOMKDCKOPAK, IHNHONEGGEI, AMNJBHKKAOP, PNJFGCBACEG, GEEJELNKKGM, IJBOCIAFBAN, BAHAPIMNFCA);
	}

	static ::System::Void FOLMBAAKEGP(::KLNKCOHCDCA* LBLIFPOJAMJ)
	{
		return ((::System::Void(*)(::KLNKCOHCDCA*))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_FOLMBAAKEGP_OFFSET))(LBLIFPOJAMJ);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ_1(::UnityEngine::Collider* IIELMGHEKGH, ::UnityEngine::Vector3 MEDEKALDHCK, ::UnityEngine::Vector3 PBEOLFDNNKC, ::UnityEngine::Vector3 BAHAPIMNFCA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_PJPMNEMEHCJ_1_OFFSET))(this, IIELMGHEKGH, MEDEKALDHCK, PBEOLFDNNKC, BAHAPIMNFCA);
	}

	static ::System::Void EAEHAOCKMFD(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*& NPCOGKHEPBG)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::KLNKCOHCDCA*>*&))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_EAEHAOCKMFD_OFFSET))(NPCOGKHEPBG);
	}

	::System::Void PJPMNEMEHCJ_2(::UnityEngine::RaycastHit OJHIMLFBLJG, ::UnityEngine::Vector3 PBEOLFDNNKC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + KLNKCOHCDCA_PJPMNEMEHCJ_2_OFFSET))(this, OJHIMLFBLJG, PBEOLFDNNKC);
	}
};
