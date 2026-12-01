#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMLGEKBKEIG.h"
#include "unitysdk/BNPDHEFKPGI_HKOOFMHMMEJ.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class ParticleSystem; }
namespace UnityEngine { class Transform; }

#define BNPDHEFKPGI_BPCPJHCHLNN_OFFSET UNITYSDK_OFFSET(0x126C2C80)
#define BNPDHEFKPGI_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x126C3170)
#define BNPDHEFKPGI_DNAKCFCFDIB_OFFSET UNITYSDK_OFFSET(0x126C45C0)
#define BNPDHEFKPGI_DPGPDIONOIG_OFFSET UNITYSDK_OFFSET(0x126C4320)
#define BNPDHEFKPGI_EFPFEPPEPCH_OFFSET UNITYSDK_OFFSET(0x126C37B0)
#define BNPDHEFKPGI_ELNPLGPODOG_OFFSET UNITYSDK_OFFSET(0x126C2D00)
#define BNPDHEFKPGI_GKJIEFFOHHD_OFFSET UNITYSDK_OFFSET(0x126C3D90)
#define BNPDHEFKPGI_GNMLOIGDDOC_OFFSET UNITYSDK_OFFSET(0x126C46F0)
#define BNPDHEFKPGI_GOKGMAELLDD_OFFSET UNITYSDK_OFFSET(0x126C3AB0)
#define BNPDHEFKPGI_HFILOJLHAHO_OFFSET UNITYSDK_OFFSET(0x126C3D40)
#define BNPDHEFKPGI_HHDOEIEBCMD_OFFSET UNITYSDK_OFFSET(0x126C2C30)
#define BNPDHEFKPGI_JMCGHBCOLEL_OFFSET UNITYSDK_OFFSET(0x126C3640)
#define BNPDHEFKPGI_KBGJNBANLGI_OFFSET UNITYSDK_OFFSET(0x126C4660)
#define BNPDHEFKPGI_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x126C20E0)
#define BNPDHEFKPGI_KIOJMMPIIEA_OFFSET UNITYSDK_OFFSET(0x126C3930)
#define BNPDHEFKPGI_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x126C4200)
#define BNPDHEFKPGI_LLBABMMEKKA_OFFSET UNITYSDK_OFFSET(0x126C3DE0)
#define BNPDHEFKPGI_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x126C3280)
#define BNPDHEFKPGI_MBOPMNJHKIM_OFFSET UNITYSDK_OFFSET(0x126C4290)
#define BNPDHEFKPGI_NGJEKAHMBOG_OFFSET UNITYSDK_OFFSET(0x126C4330)
#define BNPDHEFKPGI_OEIAOFGAHPM_OFFSET UNITYSDK_OFFSET(0x126C4090)
#define BNPDHEFKPGI_OPGNKABJGFN_OFFSET UNITYSDK_OFFSET(0x126C3F20)
#define BNPDHEFKPGI_PJLHJJHGIGE_OFFSET UNITYSDK_OFFSET(0x126C2CC0)
#define BNPDHEFKPGI__CTOR_OFFSET UNITYSDK_OFFSET(0x126C2090)

inline static constexpr unsigned int BNPDHEFKPGI_TypeDefinitionIndex = 72845;

class BNPDHEFKPGI : public ::BMLGEKBKEIG
{
public:
	::System::String* MEICNAJLMHA; // 0x18
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* DIABIKOLOJE; // 0x20
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* MPLBGJCFDCL; // 0x28
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* MPBFCIGDGDI; // 0x30
	::System::String* IOIJACECBFL; // 0x38
	::UnityEngine::Collider* ECPAKIFJBGP; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* PKAAPDNHPLL; // 0x48
	::System::Collections::Generic::List_1<::UnityEngine::ParticleSystem*>* OAMHJEPKGBH; // 0x50
	::UnityEngine::GameObject* FMCGPINOEPE; // 0x58
	::UnityEngine::Transform* DPMIGGDHDND; // 0x60
	::UnityEngine::Collider* BCBCAAJHNPN; // 0x68
	::System::Boolean NJLJAFNBFEF; // 0x70
	::System::Byte _padding0[0x3];
	::BNPDHEFKPGI_HKOOFMHMMEJ FPAPAEDKJDL; // 0x74

	::System::Void _ctor(::UnityEngine::GameObject* GMMOMGHMCJI)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BNPDHEFKPGI__CTOR_OFFSET))(this, GMMOMGHMCJI);
	}

	::System::Void HHDOEIEBCMD(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_HHDOEIEBCMD_OFFSET))(this, GBKFBFNDLCL);
	}

	::UnityEngine::Collider* BPCPJHCHLNN()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_BPCPJHCHLNN_OFFSET))(this);
	}

	::UnityEngine::Collider* PJLHJJHGIGE()
	{
		return ((::UnityEngine::Collider*(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_PJLHJJHGIGE_OFFSET))(this);
	}

	::System::Void ELNPLGPODOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_ELNPLGPODOG_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void LNGEAACMLEP(::System::Single KFEICBHDENP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_LNGEAACMLEP_OFFSET))(this, KFEICBHDENP);
	}

	::System::Void GOKGMAELLDD(::System::Boolean MPNODDNOCBF)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_GOKGMAELLDD_OFFSET))(this, MPNODDNOCBF);
	}

	::System::Boolean GKJIEFFOHHD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_GKJIEFFOHHD_OFFSET))(this);
	}

	::System::Boolean HFILOJLHAHO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_HFILOJLHAHO_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void MBOPMNJHKIM(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_MBOPMNJHKIM_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void OEIAOFGAHPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_OEIAOFGAHPM_OFFSET))(this);
	}

	::BNPDHEFKPGI_HKOOFMHMMEJ DPGPDIONOIG()
	{
		return ((::BNPDHEFKPGI_HKOOFMHMMEJ(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_DPGPDIONOIG_OFFSET))(this);
	}

	::System::Void EFPFEPPEPCH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_EFPFEPPEPCH_OFFSET))(this);
	}

	::System::Void OPGNKABJGFN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_OPGNKABJGFN_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::UnityEngine::GameObject* FLMBHOFPEPN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_KBMCCJFGBFI_OFFSET))(this, FLMBHOFPEPN);
	}

	::System::Void JMCGHBCOLEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_JMCGHBCOLEL_OFFSET))(this);
	}

	::System::Void LLBABMMEKKA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_LLBABMMEKKA_OFFSET))(this);
	}

	::System::Void KIOJMMPIIEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_KIOJMMPIIEA_OFFSET))(this);
	}

	::System::Void DNAKCFCFDIB(::System::Single JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_DNAKCFCFDIB_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Void KBGJNBANLGI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_KBGJNBANLGI_OFFSET))(this);
	}

	::System::Void NGJEKAHMBOG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_NGJEKAHMBOG_OFFSET))(this);
	}

	::System::Void GNMLOIGDDOC(::System::Boolean JHCNJMPAMGC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BNPDHEFKPGI_GNMLOIGDDOC_OFFSET))(this, JHCNJMPAMGC);
	}
};
