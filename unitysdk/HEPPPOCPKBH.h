#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/HEPPPOCPKBH_INCBMPKLHOF.h"

namespace System { template <typename T1, typename T2> class Action_2; }

#define HEPPPOCPKBH_GPECHCECABH_OFFSET UNITYSDK_OFFSET(0x1C703760)
#define HEPPPOCPKBH_IIKFLBAGAKK_OFFSET UNITYSDK_OFFSET(0x1C703C50)
#define HEPPPOCPKBH_LIBIPBCDAFL_OFFSET UNITYSDK_OFFSET(0x1C7038B0)
#define HEPPPOCPKBH_MICFKNBHCKL_OFFSET UNITYSDK_OFFSET(0x1C7036C0)
#define HEPPPOCPKBH_MIPFMPACPND_OFFSET UNITYSDK_OFFSET(0x1C702EE0)
#define HEPPPOCPKBH_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C703D50)
#define HEPPPOCPKBH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C702E80)

inline static constexpr unsigned int HEPPPOCPKBH_TypeDefinitionIndex = 53228;

class HEPPPOCPKBH : public ::System::Object
{
public:
	// static const ::System::Int32 APPLMLDHLGP = -0xFD; // 0x0
	// static const ::System::Int32 FLNMLOFCFLM = -0xFC; // 0x0
	// static const ::System::Int32 GAOIANJCDJG = -0xFB; // 0x0
	// static const ::System::UInt32 AFPNINFDLOB = 0xB; // 0x0
	::Il2CppArray<::System::Object*>* JJIHJIODDBM; // 0x10
	::System::Action_2<::System::Int32, ::UnityEngine::Vector2>* POBBKAOPDGF; // 0x18
	::System::Action_2<::System::Int32, ::UnityEngine::Vector2>* DAHKMCFAGAP; // 0x20
	::System::Action_2<::System::Int32, ::UnityEngine::Vector2>* GICEFANPLIB; // 0x28
	::Il2CppArray<::System::Object*>* AJLNFELMOPG; // 0x30
	::System::Boolean AOAEKHLMBJL; // 0x38
	::System::Boolean DEHLCALMPCD; // 0x39

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPPPOCPKBH__CTOR_OFFSET))(this);
	}

	::System::Void MIPFMPACPND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_MIPFMPACPND_OFFSET))(this);
	}

	::System::Boolean IIKFLBAGAKK(::System::Int32 FBHDLFFHEHB, ::HEPPPOCPKBH_INCBMPKLHOF& MKBDECDMMMB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::HEPPPOCPKBH_INCBMPKLHOF&))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_IIKFLBAGAKK_OFFSET))(this, FBHDLFFHEHB, MKBDECDMMMB);
	}

	::UnityEngine::Vector2 MICFKNBHCKL(::UnityEngine::Vector2 KBLIJIDKKAO)
	{
		return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_MICFKNBHCKL_OFFSET))(this, KBLIJIDKKAO);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Boolean GPECHCECABH(::System::Int32 FBHDLFFHEHB, ::UnityEngine::Vector2 LAHDBNOACJG, ::UnityEngine::Vector2& MNMFKICBEHH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector2, ::UnityEngine::Vector2&))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_GPECHCECABH_OFFSET))(this, FBHDLFFHEHB, LAHDBNOACJG, MNMFKICBEHH);
	}

	::System::Void LIBIPBCDAFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HEPPPOCPKBH_LIBIPBCDAFL_OFFSET))(this);
	}
};
