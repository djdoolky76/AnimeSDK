#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class HMFKLNIKKFM;
class JCDKDPFBJEG;
class KEMNDCBNLLF_FLLJNBMEIHC;
namespace MoleMole { class NotificationBadgeEx; }
namespace System { class EventArgs; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define FPIIABKIIMD_DNEGMFBBMHC_OFFSET UNITYSDK_OFFSET(0x1BFDD2D0)
#define FPIIABKIIMD_IDIGEDADOJN_OFFSET UNITYSDK_OFFSET(0x1BFDD5B0)
#define FPIIABKIIMD_JHGJLEABILH_OFFSET UNITYSDK_OFFSET(0x1BFDD600)
#define FPIIABKIIMD_OLFIEBKAHBC_OFFSET UNITYSDK_OFFSET(0x1BFDD660)
#define FPIIABKIIMD_PLGGFKEPENH_OFFSET UNITYSDK_OFFSET(0x1BFDD110)
#define FPIIABKIIMD_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1BFDC970)
#define FPIIABKIIMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1BFDD0C0)

inline static constexpr unsigned int FPIIABKIIMD_TypeDefinitionIndex = 77941;

class FPIIABKIIMD : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::GameObject* HCEHGMLFIBD; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KPPBDOEDEKF; // 0x58
	::EBCLJGKEICM* JNLMAKNBPLP; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* KKBJECLCPLM; // 0x68
	::MoleMole::NotificationBadgeEx* KMMENNMJGHE; // 0x70
	::UnityEngine::UI::Extension::UILocalizationText* JLAKAICLFFE; // 0x78
	::KEMNDCBNLLF_FLLJNBMEIHC* EFGENMFHCEL; // 0x80
	::UnityEngine::GameObject* PMGIEEMJHIM; // 0x88
	::UnityEngine::GameObject* HPLPILCLGJB; // 0x90
	::UnityEngine::UI::Extension::UILocalizationText* OEFKBBEAFEI; // 0x98
	::FBHGBBPGIDE* DENONNCELMM; // 0xA0
	::JCDKDPFBJEG* OJHKLCLLDLL; // 0xA8
	::UnityEngine::GameObject* MFHMBKMNCMH; // 0xB0
	::UnityEngine::GameObject* IBBMHIKDLOG; // 0xB8
	::FBHGBBPGIDE* MBPGBDOIDMO; // 0xC0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIIABKIIMD__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + FPIIABKIIMD_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void PLGGFKEPENH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIIABKIIMD_PLGGFKEPENH_OFFSET))(this);
	}

	::System::Void DNEGMFBBMHC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FPIIABKIIMD_DNEGMFBBMHC_OFFSET))(this);
	}

	::System::Void IDIGEDADOJN(::System::EventArgs* CCPFNEJPEPE)
	{
		return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + FPIIABKIIMD_IDIGEDADOJN_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void JHGJLEABILH(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FPIIABKIIMD_JHGJLEABILH_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void OLFIEBKAHBC(::KEMNDCBNLLF_FLLJNBMEIHC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::KEMNDCBNLLF_FLLJNBMEIHC*))((::PBYTE)hIl2Cpp + FPIIABKIIMD_OLFIEBKAHBC_OFFSET))(this, PHHDCIKMJBO);
	}
};
