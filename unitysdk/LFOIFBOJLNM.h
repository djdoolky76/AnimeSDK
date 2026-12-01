#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class EBCLJGKEICM;
class FBHGBBPGIDE;
class HKOEKGALKCJ;
class HMFKLNIKKFM;
class IMHFIDJPDFI;
class JCDKDPFBJEG;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }
template <typename T> class MKBIIMJHFPN_1;

#define LFOIFBOJLNM_HKBELCDKOPP_OFFSET UNITYSDK_OFFSET(0x1597E120)
#define LFOIFBOJLNM_ILGHFAAIIAH_OFFSET UNITYSDK_OFFSET(0x1597E820)
#define LFOIFBOJLNM_JHGJLEABILH_OFFSET UNITYSDK_OFFSET(0x1597E0D0)
#define LFOIFBOJLNM_ONCLICK_OFFSET UNITYSDK_OFFSET(0x1597DF70)
#define LFOIFBOJLNM_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1597D750)
#define LFOIFBOJLNM__CTOR_OFFSET UNITYSDK_OFFSET(0x1597E080)

inline static constexpr unsigned int LFOIFBOJLNM_TypeDefinitionIndex = 65119;

class LFOIFBOJLNM : public ::DPIOKDHLOJJ
{
public:
	::FBHGBBPGIDE* FNONEFHIENB; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* LODOFOEGAKH; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* OEBMAAIEOJN; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* DFLMLNHDEPF; // 0x68
	::IMHFIDJPDFI* IFPBOENNIPA; // 0x70
	::HKOEKGALKCJ* BMGHOAPOMMH; // 0x78
	::FBHGBBPGIDE* DFNHBPAHPBN; // 0x80
	::UnityEngine::RectTransform* NLFMJHGCIDI; // 0x88
	::System::Collections::Generic::List_1<::JCDKDPFBJEG*>* NDDNODCOFEP; // 0x90
	::EBCLJGKEICM* KACNNMCEOBJ; // 0x98
	::FBHGBBPGIDE* EIJCNOFEDOF; // 0xA0
	::EBCLJGKEICM* CBAAJEFNKKD; // 0xA8
	::UnityEngine::RectTransform* NENPAJKHKMI; // 0xB0
	::UnityEngine::RectTransform* OOPPEAFBNJJ; // 0xB8
	::UnityEngine::UI::Extension::UILocalizationText* AGNIHIPCNME; // 0xC0
	::System::Collections::Generic::List_1<::MKBIIMJHFPN_1<::System::Object*>*>* FDIJGMAHJME; // 0xC8
	::UnityEngine::RectTransform* PBILLHMFIFC; // 0xD0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOIFBOJLNM__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OnClick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_ONCLICK_OFFSET))(this);
	}

	::System::Void JHGJLEABILH(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_JHGJLEABILH_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void HKBELCDKOPP(::System::Int32 BIOCAHKFBAA, ::System::Object* PHHDCIKMJBO, ::System::Boolean KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_HKBELCDKOPP_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO, KFCMIHLANGL);
	}

	::System::Void ILGHFAAIIAH(::System::Int32 IAPGJIJIJKA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LFOIFBOJLNM_ILGHFAAIIAH_OFFSET))(this, IAPGJIJIJKA);
	}
};
