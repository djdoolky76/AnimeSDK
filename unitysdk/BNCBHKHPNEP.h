#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/MOMLBMIDILJ.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Battle { class ColliderEventDispatcher; }
namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define BNCBHKHPNEP_BLDPMHBAJON_OFFSET UNITYSDK_OFFSET(0x181AEF90)
#define BNCBHKHPNEP_CBKLEJCBEGL_1_OFFSET UNITYSDK_OFFSET(0x181AF100)
#define BNCBHKHPNEP_CBKLEJCBEGL_OFFSET UNITYSDK_OFFSET(0x181AEFC0)
#define BNCBHKHPNEP_CCNEEPHEKFM_OFFSET UNITYSDK_OFFSET(0x181AEE30)
#define BNCBHKHPNEP_DIOHMLKHOHL_OFFSET UNITYSDK_OFFSET(0x181AEF00)
#define BNCBHKHPNEP_EKDNMDPHOGP_OFFSET UNITYSDK_OFFSET(0x181AF1C0)
#define BNCBHKHPNEP_FBMOFLNMCLF_OFFSET UNITYSDK_OFFSET(0x181AEBC0)
#define BNCBHKHPNEP_FHLCPLGMMMN_OFFSET UNITYSDK_OFFSET(0x181AEE50)
#define BNCBHKHPNEP_GETCLASSID_OFFSET UNITYSDK_OFFSET(0x181AEAC0)
#define BNCBHKHPNEP_GIIBJPEBAKM_OFFSET UNITYSDK_OFFSET(0x181AF0F0)
#define BNCBHKHPNEP_GNKOMIEMKDG_OFFSET UNITYSDK_OFFSET(0x181AEE60)
#define BNCBHKHPNEP_IEJGMBOLKKN_OFFSET UNITYSDK_OFFSET(0x181AEFA0)
#define BNCBHKHPNEP_IFLBDHJCBCI_OFFSET UNITYSDK_OFFSET(0x181AEE40)
#define BNCBHKHPNEP_IGLJOIFDGJI_OFFSET UNITYSDK_OFFSET(0x181AEEE0)
#define BNCBHKHPNEP_IIHPPACCNPH_OFFSET UNITYSDK_OFFSET(0x181AEBB0)
#define BNCBHKHPNEP_IKEEEOJDOLH_OFFSET UNITYSDK_OFFSET(0x181AF1D0)
#define BNCBHKHPNEP_KNHLEHMGFJH_OFFSET UNITYSDK_OFFSET(0x181AEE20)
#define BNCBHKHPNEP_NOOOKBEMJHK_OFFSET UNITYSDK_OFFSET(0x181AF0D0)
#define BNCBHKHPNEP_OHJECOFEGBE_OFFSET UNITYSDK_OFFSET(0x181AEB90)
#define BNCBHKHPNEP_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x181AEA10)
#define BNCBHKHPNEP_PAONCNAIIDD_OFFSET UNITYSDK_OFFSET(0x181AF0E0)
#define BNCBHKHPNEP__CCTOR_OFFSET UNITYSDK_OFFSET(0x181AEB10)
#define BNCBHKHPNEP__CTOR_OFFSET UNITYSDK_OFFSET(0x181AEAB0)

inline static constexpr unsigned int BNCBHKHPNEP_TypeDefinitionIndex = 42964;

class BNCBHKHPNEP : public ::ABOAIIFNBEF
{
public:
	// static const ::System::Int32 FKGEPDNENDL = 0x32; // 0x0
	::System::String* KMJHJNALFNK; // 0x48
	::UnityEngine::GameObject* KACNNMCEOBJ; // 0x50
	::UnityEngine::Vector3 MHLILJEPIAO; // 0x58
	::UnityEngine::Vector3 INDAOIGJAOO; // 0x64
	::UnityEngine::Vector3 GIABANIDHHN; // 0x70
	::System::Boolean LONAOLCKJPH; // 0x7C
	::System::Boolean NDBMIKPBGEC; // 0x7D
	::System::Boolean OPJOKNICMPG; // 0x7E
	::System::Byte _padding0[0x1];
	::MOMLBMIDILJ JPIAOOEBPAG; // 0x80

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BNCBHKHPNEP__CCTOR_OFFSET))();
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_ONCLEAN_OFFSET))(this);
	}

	::System::Int32 GetClassID()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_GETCLASSID_OFFSET))(this);
	}

	::UnityEngine::Vector3 OHJECOFEGBE()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_OHJECOFEGBE_OFFSET))(this);
	}

	::System::Void IIHPPACCNPH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_IIHPPACCNPH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MoleMole::Battle::ColliderEventDispatcher* FBMOFLNMCLF()
	{
		return ((::MoleMole::Battle::ColliderEventDispatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_FBMOFLNMCLF_OFFSET))(this);
	}

	::System::Void KNHLEHMGFJH(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_KNHLEHMGFJH_OFFSET))(this, HNKPIJBBEMN);
	}

	::MOMLBMIDILJ CCNEEPHEKFM()
	{
		return ((::MOMLBMIDILJ(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_CCNEEPHEKFM_OFFSET))(this);
	}

	::System::String* IFLBDHJCBCI()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_IFLBDHJCBCI_OFFSET))(this);
	}

	::System::Void FHLCPLGMMMN(::UnityEngine::Vector3 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_FHLCPLGMMMN_OFFSET))(this, HNKPIJBBEMN);
	}

	static ::BNCBHKHPNEP* GNKOMIEMKDG()
	{
		return ((::BNCBHKHPNEP*(*)())((::PBYTE)hIl2Cpp + BNCBHKHPNEP_GNKOMIEMKDG_OFFSET))();
	}

	::UnityEngine::Vector3 IGLJOIFDGJI()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_IGLJOIFDGJI_OFFSET))(this);
	}

	::System::Int32 DIOHMLKHOHL()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_DIOHMLKHOHL_OFFSET))(this);
	}

	::System::Void BLDPMHBAJON(::UnityEngine::GameObject* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_BLDPMHBAJON_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Vector3 IEJGMBOLKKN()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_IEJGMBOLKKN_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL(::System::String* NEMKIJAJPDC, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 HBBENEGHMFH, ::UnityEngine::Vector3 FPKAHLPGPBG, ::MOMLBMIDILJ NKEKHKDPNKD, ::System::Boolean FEECPFHNCFA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::MOMLBMIDILJ, ::System::Boolean))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_CBKLEJCBEGL_OFFSET))(this, NEMKIJAJPDC, FAMHCMKDHNF, HBBENEGHMFH, FPKAHLPGPBG, NKEKHKDPNKD, FEECPFHNCFA);
	}

	::System::Void NOOOKBEMJHK(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_NOOOKBEMJHK_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PAONCNAIIDD(::MOMLBMIDILJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::MOMLBMIDILJ))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_PAONCNAIIDD_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean GIIBJPEBAKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_GIIBJPEBAKM_OFFSET))(this);
	}

	::System::Void CBKLEJCBEGL_1(::UnityEngine::GameObject* GEIDMFOKIAE, ::MOMLBMIDILJ NKEKHKDPNKD, ::System::Boolean FEECPFHNCFA)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*, ::MOMLBMIDILJ, ::System::Boolean))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_CBKLEJCBEGL_1_OFFSET))(this, GEIDMFOKIAE, NKEKHKDPNKD, FEECPFHNCFA);
	}

	::System::Void EKDNMDPHOGP(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_EKDNMDPHOGP_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::GameObject* IKEEEOJDOLH()
	{
		return ((::UnityEngine::GameObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCBHKHPNEP_IKEEEOJDOLH_OFFSET))(this);
	}
};
