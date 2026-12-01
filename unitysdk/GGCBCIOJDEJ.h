#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJOJFEBDBM.h"

class HMFADGMHNBJ;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace Nap::NapECS { class EcsEntity; }
namespace Nap::NapECS { class EcsFilter; }
namespace Nap::NapECS { class EcsWorld; }
namespace System { class Object; }
namespace UnityEngine { class Collider; }

#define GGCBCIOJDEJ_ANNJEGKCDHP_OFFSET UNITYSDK_OFFSET(0x13C14490)
#define GGCBCIOJDEJ_CFEMCKDOIEH_OFFSET UNITYSDK_OFFSET(0x13C14370)
#define GGCBCIOJDEJ_CREATEFILTERS_OFFSET UNITYSDK_OFFSET(0x13C118A0)
#define GGCBCIOJDEJ_DHLDDOPFGDE_OFFSET UNITYSDK_OFFSET(0x13C13180)
#define GGCBCIOJDEJ_DOJPHGPKDEC_OFFSET UNITYSDK_OFFSET(0x13C13840)
#define GGCBCIOJDEJ_IECJJMBMDDA_OFFSET UNITYSDK_OFFSET(0x13C148D0)
#define GGCBCIOJDEJ_JAOHJCHNKDE_OFFSET UNITYSDK_OFFSET(0x13C13290)
#define GGCBCIOJDEJ_KNDOIBEICDL_OFFSET UNITYSDK_OFFSET(0x13C12BA0)
#define GGCBCIOJDEJ_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13C11CC0)
#define GGCBCIOJDEJ_LGLIHBFGNOM_OFFSET UNITYSDK_OFFSET(0x13C13AB0)
#define GGCBCIOJDEJ_MBAACIDNMDE_OFFSET UNITYSDK_OFFSET(0x13C13240)
#define GGCBCIOJDEJ_MDHKBCFHAPF_OFFSET UNITYSDK_OFFSET(0x13C12370)
#define GGCBCIOJDEJ_MKGPILMNMEJ_OFFSET UNITYSDK_OFFSET(0x13C14400)
#define GGCBCIOJDEJ_NCHMFOGDCLG_OFFSET UNITYSDK_OFFSET(0x13C13CB0)
#define GGCBCIOJDEJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x13C11E30)
#define GGCBCIOJDEJ_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x13C12880)
#define GGCBCIOJDEJ_PEOGKMDCPHG_OFFSET UNITYSDK_OFFSET(0x13C13D00)
#define GGCBCIOJDEJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x13C11B50)
#define GGCBCIOJDEJ__CTOR_OFFSET UNITYSDK_OFFSET(0x13C13130)

inline static constexpr unsigned int GGCBCIOJDEJ_TypeDefinitionIndex = 60085;

class GGCBCIOJDEJ : public ::NDJOJFEBDBM
{
public:
	::Nap::NapECS::EcsFilter* FKJFAOOCMMJ; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ__CTOR_OFFSET))(this);
	}

	::System::Void CreateFilters(::Nap::NapECS::EcsWorld* BPCOEFHKJDL)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_CREATEFILTERS_OFFSET))(this, BPCOEFHKJDL);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_UPDATE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_LATEUPDATE_OFFSET))(this);
	}

	static ::System::Void OnTriggerEnter(::UnityEngine::Collider* AKKLNKEOECJ, ::System::Object* AFMHDABODHK)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_ONTRIGGERENTER_OFFSET))(AKKLNKEOECJ, AFMHDABODHK);
	}

	static ::System::Void OnTriggerExit(::UnityEngine::Collider* AKKLNKEOECJ, ::System::Object* AFMHDABODHK)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::System::Object*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_ONTRIGGEREXIT_OFFSET))(AKKLNKEOECJ, AFMHDABODHK);
	}

	static ::System::Void MDHKBCFHAPF(::UnityEngine::Collider* AKKLNKEOECJ, ::HMFADGMHNBJ* NJFOCMICFAM)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::HMFADGMHNBJ*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_MDHKBCFHAPF_OFFSET))(AKKLNKEOECJ, NJFOCMICFAM);
	}

	static ::System::Void MBAACIDNMDE(::HMFADGMHNBJ* NJFOCMICFAM, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::HMFADGMHNBJ*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_MBAACIDNMDE_OFFSET))(NJFOCMICFAM, OFBIHBJCLGD);
	}

	::System::Void JAOHJCHNKDE(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_JAOHJCHNKDE_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Void NCHMFOGDCLG(::Nap::NapECS::EcsEntity* BLCJIDCNOJE)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_NCHMFOGDCLG_OFFSET))(this, BLCJIDCNOJE);
	}

	static ::System::Void KNDOIBEICDL(::UnityEngine::Collider* AKKLNKEOECJ, ::HMFADGMHNBJ* NJFOCMICFAM)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::HMFADGMHNBJ*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_KNDOIBEICDL_OFFSET))(AKKLNKEOECJ, NJFOCMICFAM);
	}

	static ::System::Boolean DHLDDOPFGDE(::System::UInt32 KNIOLIPHHMI, ::HMFADGMHNBJ* NJFOCMICFAM)
	{
		return ((::System::Boolean(*)(::System::UInt32, ::HMFADGMHNBJ*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_DHLDDOPFGDE_OFFSET))(KNIOLIPHHMI, NJFOCMICFAM);
	}

	static ::System::Void PEOGKMDCPHG(::HMFADGMHNBJ* NJFOCMICFAM)
	{
		return ((::System::Void(*)(::HMFADGMHNBJ*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_PEOGKMDCPHG_OFFSET))(NJFOCMICFAM);
	}

	static ::System::Void LGLIHBFGNOM(::HMFADGMHNBJ* NJFOCMICFAM, ::NPMDJLIFFLE* OFBIHBJCLGD)
	{
		return ((::System::Void(*)(::HMFADGMHNBJ*, ::NPMDJLIFFLE*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_LGLIHBFGNOM_OFFSET))(NJFOCMICFAM, OFBIHBJCLGD);
	}

	static ::System::Void DOJPHGPKDEC(::UnityEngine::Collider* ECPAKIFJBGP, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::UnityEngine::Collider*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_DOJPHGPKDEC_OFFSET))(ECPAKIFJBGP, GKLLGGAELNG);
	}

	::System::Void CFEMCKDOIEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_CFEMCKDOIEH_OFFSET))(this);
	}

	::System::Void MKGPILMNMEJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_MKGPILMNMEJ_OFFSET))(this);
	}

	::System::Void ANNJEGKCDHP(::Nap::NapECS::EcsEntity* DMBMCPBOMMH)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsEntity*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_ANNJEGKCDHP_OFFSET))(this, DMBMCPBOMMH);
	}

	::System::Void IECJJMBMDDA(::Nap::NapECS::EcsWorld* JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::Nap::NapECS::EcsWorld*))((::PBYTE)hIl2Cpp + GGCBCIOJDEJ_IECJJMBMDDA_OFFSET))(this, JHCNJMPAMGC);
	}
};
