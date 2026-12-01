#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/LNCFICMMKHK.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class HMFKLNIKKFM;
namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
namespace UnityEngine::UI::Extension { class UITabButton; }

#define PBPOKHOMMON_APEIBKKNEAP_OFFSET UNITYSDK_OFFSET(0x1440D6C0)
#define PBPOKHOMMON_BIBJEPEECPN_OFFSET UNITYSDK_OFFSET(0x1440DA50)
#define PBPOKHOMMON_CGKACDAJCCO_OFFSET UNITYSDK_OFFSET(0x1440D3E0)
#define PBPOKHOMMON_DAHDPAOGKOO_OFFSET UNITYSDK_OFFSET(0x1440DAF0)
#define PBPOKHOMMON_GIEBPMADOFI_OFFSET UNITYSDK_OFFSET(0x1440D8E0)
#define PBPOKHOMMON_HCGPNIECMNE_OFFSET UNITYSDK_OFFSET(0x1440DB40)
#define PBPOKHOMMON_IBHCLACAIBN_OFFSET UNITYSDK_OFFSET(0x1440D570)
#define PBPOKHOMMON_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1440CCC0)
#define PBPOKHOMMON__CTOR_OFFSET UNITYSDK_OFFSET(0x1440D390)

inline static constexpr unsigned int PBPOKHOMMON_TypeDefinitionIndex = 85381;

class PBPOKHOMMON : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NEMKIJAJPDC; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* MPFJHHMFGEG; // 0x58
	::EBCLJGKEICM* BELIOJFGNGM; // 0x60
	::UnityEngine::UI::Extension::UITabButton* FNMJCBEAAKL; // 0x68
	::UnityEngine::RectTransform* CLGLIKJJOLI; // 0x70
	::UnityEngine::RectTransform* LDHNGMOFIBN; // 0x78
	::UnityEngine::RectTransform* NPBAEPICDDG; // 0x80
	::FBHGBBPGIDE* BJHEMCAHKIE; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPOKHOMMON__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + PBPOKHOMMON_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void CGKACDAJCCO(::LNCFICMMKHK BAOFJNDGGCL)
	{
		return ((::System::Void(*)(::PVOID, ::LNCFICMMKHK))((::PBYTE)hIl2Cpp + PBPOKHOMMON_CGKACDAJCCO_OFFSET))(this, BAOFJNDGGCL);
	}

	::UnityEngine::UI::Extension::UITabButton* IBHCLACAIBN()
	{
		return ((::UnityEngine::UI::Extension::UITabButton*(*)(::PVOID))((::PBYTE)hIl2Cpp + PBPOKHOMMON_IBHCLACAIBN_OFFSET))(this);
	}

	::System::Void APEIBKKNEAP(::System::Int32 HALDFMFBHEP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBPOKHOMMON_APEIBKKNEAP_OFFSET))(this, HALDFMFBHEP);
	}

	::System::Void GIEBPMADOFI(::Foundation::AssetPath HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::Foundation::AssetPath))((::PBYTE)hIl2Cpp + PBPOKHOMMON_GIEBPMADOFI_OFFSET))(this, HJOFMOMMPIH);
	}

	::System::Void BIBJEPEECPN(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PBPOKHOMMON_BIBJEPEECPN_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void DAHDPAOGKOO(::System::Int32 MJDJLEKEKMP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PBPOKHOMMON_DAHDPAOGKOO_OFFSET))(this, MJDJLEKEKMP);
	}

	::System::Void HCGPNIECMNE(::System::String* GEOHENAPDBC)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PBPOKHOMMON_HCGPNIECMNE_OFFSET))(this, GEOHENAPDBC);
	}
};
