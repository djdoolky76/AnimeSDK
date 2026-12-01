#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBMMNEBIKCH.h"
#include "unitysdk/LDHGCBKDAMB.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BJAPNFIPMMA;
class CLCFPKACBNI;
class DDEDOKGDDEA;
class DDICAKOLHGM;
class EJIMHPPGMNJ;
class FIENABKLFFO;
class HHJIBMNBNLG;
class KKIANNHOMMO;
class MBEPEBFDHGC_HDDFEHJDLOC;
class MBEPEBFDHGC_HIBGLJIDNBK;
class OKAGHMCKJCK;
namespace MoleMole::Battle { class Entity; }
namespace System { class String; }

#define MPELAPKFNCM_AGOEFPFDKNM_OFFSET UNITYSDK_OFFSET(0x14924D20)
#define MPELAPKFNCM_CMPCLFKPDMF_OFFSET UNITYSDK_OFFSET(0x14926010)
#define MPELAPKFNCM_DGBOPMJICKL_OFFSET UNITYSDK_OFFSET(0x14925B00)
#define MPELAPKFNCM_EBNMLHCOKLH_OFFSET UNITYSDK_OFFSET(0x14925C20)
#define MPELAPKFNCM_EDIPONKEGFM_OFFSET UNITYSDK_OFFSET(0x14924EE0)
#define MPELAPKFNCM_EOHLJMDEPLM_OFFSET UNITYSDK_OFFSET(0x14925700)
#define MPELAPKFNCM_FEHDDLLENIK_OFFSET UNITYSDK_OFFSET(0x149257C0)
#define MPELAPKFNCM_HKBAOKJICNC_OFFSET UNITYSDK_OFFSET(0x14924750)
#define MPELAPKFNCM_IAHGOMMFBPG_OFFSET UNITYSDK_OFFSET(0x14926490)
#define MPELAPKFNCM_JDINOADOOEI_OFFSET UNITYSDK_OFFSET(0x149260D0)
#define MPELAPKFNCM_JKCAIIFMMLP_OFFSET UNITYSDK_OFFSET(0x14924470)
#define MPELAPKFNCM_KKIEMCLNJCH_OFFSET UNITYSDK_OFFSET(0x149248E0)
#define MPELAPKFNCM_LMOAPANNKAB_OFFSET UNITYSDK_OFFSET(0x14925F70)
#define MPELAPKFNCM_MCHCHIBGHJI_OFFSET UNITYSDK_OFFSET(0x14925880)
#define MPELAPKFNCM_MNJKFGCNFOI_OFFSET UNITYSDK_OFFSET(0x14925E40)
#define MPELAPKFNCM_NGBBGFAFCPC_OFFSET UNITYSDK_OFFSET(0x149263E0)
#define MPELAPKFNCM_NPCCACFDPPN_OFFSET UNITYSDK_OFFSET(0x14924DD0)
#define MPELAPKFNCM_OAAGDJDBBOP_OFFSET UNITYSDK_OFFSET(0x14924990)
#define MPELAPKFNCM_ONSTART_OFFSET UNITYSDK_OFFSET(0x14924430)
#define MPELAPKFNCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x149246E0)
#define MPELAPKFNCM__CTOR_OFFSET UNITYSDK_OFFSET(0x14924420)

inline static constexpr unsigned int MPELAPKFNCM_TypeDefinitionIndex = 95221;

class MPELAPKFNCM : public ::LDHGCBKDAMB
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_NELIJHPMNGI()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MPELAPKFNCM_TypeDefinitionIndex)->GetStaticField(0xEFB0);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_BJCOAPLHJCN()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MPELAPKFNCM_TypeDefinitionIndex)->GetStaticField(0xEFB8);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_GGLEIHCCOJK()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(MPELAPKFNCM_TypeDefinitionIndex)->GetStaticField(0xEFC0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPELAPKFNCM__CCTOR_OFFSET))();
	}

	::System::Void OnStart()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_ONSTART_OFFSET))(this);
	}

	::System::Void JKCAIIFMMLP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MPELAPKFNCM_JKCAIIFMMLP_OFFSET))(this);
	}

	::System::Void HKBAOKJICNC(::DDICAKOLHGM* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDICAKOLHGM*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_HKBAOKJICNC_OFFSET))(this, HCKFGMGHFLF);
	}

	::Cysharp::Threading::Tasks::UniTask KKIEMCLNJCH(::BJAPNFIPMMA* HCKFGMGHFLF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::BJAPNFIPMMA*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_KKIEMCLNJCH_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void OAAGDJDBBOP(::MoleMole::Battle::Entity* DIDPIJBDLJL, ::MoleMole::Battle::Entity* CECCGEFOHMB, ::OKAGHMCKJCK* PPDNHPBLKKD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*, ::OKAGHMCKJCK*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_OAAGDJDBBOP_OFFSET))(this, DIDPIJBDLJL, CECCGEFOHMB, PPDNHPBLKKD);
	}

	::Cysharp::Threading::Tasks::UniTask AGOEFPFDKNM(::FIENABKLFFO* HCKFGMGHFLF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::FIENABKLFFO*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_AGOEFPFDKNM_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void NPCCACFDPPN(::KKIANNHOMMO* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::KKIANNHOMMO*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NPCCACFDPPN_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void EDIPONKEGFM(::HHJIBMNBNLG* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::HHJIBMNBNLG*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_EDIPONKEGFM_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void EOHLJMDEPLM(::DDEDOKGDDEA* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::DDEDOKGDDEA*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_EOHLJMDEPLM_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void FEHDDLLENIK(::FIENABKLFFO* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::FIENABKLFFO*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_FEHDDLLENIK_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void MCHCHIBGHJI(::CLCFPKACBNI* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::CLCFPKACBNI*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_MCHCHIBGHJI_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void DGBOPMJICKL(::EJIMHPPGMNJ* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::EJIMHPPGMNJ*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_DGBOPMJICKL_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void EBNMLHCOKLH(::System::UInt32 PDDLLOAAJLK, ::System::String* FHPHANJKLHB, ::MBEPEBFDHGC_HIBGLJIDNBK* LHPEHKBGLPD, ::MBEPEBFDHGC_HDDFEHJDLOC* HCJBPBDEPJK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::MBEPEBFDHGC_HIBGLJIDNBK*, ::MBEPEBFDHGC_HDDFEHJDLOC*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_EBNMLHCOKLH_OFFSET))(this, PDDLLOAAJLK, FHPHANJKLHB, LHPEHKBGLPD, HCJBPBDEPJK);
	}

	::System::Void MNJKFGCNFOI(::MoleMole::Battle::Entity* GBHIOJNDKEM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_MNJKFGCNFOI_OFFSET))(this, GBHIOJNDKEM);
	}

	::System::Void LMOAPANNKAB(::System::UInt32 PDDLLOAAJLK, ::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_LMOAPANNKAB_OFFSET))(this, PDDLLOAAJLK, GKLLGGAELNG);
	}

	::System::Void CMPCLFKPDMF(::BJAPNFIPMMA* HCKFGMGHFLF)
	{
		return ((::System::Void(*)(::PVOID, ::BJAPNFIPMMA*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_CMPCLFKPDMF_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void JDINOADOOEI(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 FAMHCMKDHNF, ::System::Single KGMJECIEFMD, ::System::Int32 LODGKPNOLLI, ::System::Int32 GFFMHPMPOKP, ::UnityEngine::Vector3 CPMPJPMLDEK, ::DBMMNEBIKCH JNFHIPHMGBD)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::System::Single, ::System::Int32, ::System::Int32, ::UnityEngine::Vector3, ::DBMMNEBIKCH))((::PBYTE)hIl2Cpp + MPELAPKFNCM_JDINOADOOEI_OFFSET))(this, GKLLGGAELNG, FAMHCMKDHNF, KGMJECIEFMD, LODGKPNOLLI, GFFMHPMPOKP, CPMPJPMLDEK, JNFHIPHMGBD);
	}

	::Cysharp::Threading::Tasks::UniTask NGBBGFAFCPC(::DDEDOKGDDEA* HCKFGMGHFLF)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::DDEDOKGDDEA*))((::PBYTE)hIl2Cpp + MPELAPKFNCM_NGBBGFAFCPC_OFFSET))(this, HCKFGMGHFLF);
	}

	::System::Void IAHGOMMFBPG(::MoleMole::Battle::Entity* GKLLGGAELNG, ::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 GPFCLIJHAMB, ::System::UInt32 CPPIBHPJMGM, ::System::UInt32 IMMMHPPONBG, ::System::Single IIMLEJPHMBC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::UInt32, ::System::UInt32, ::System::Single))((::PBYTE)hIl2Cpp + MPELAPKFNCM_IAHGOMMFBPG_OFFSET))(this, GKLLGGAELNG, FAMHCMKDHNF, GPFCLIJHAMB, CPPIBHPJMGM, IMMMHPPONBG, IIMLEJPHMBC);
	}
};
