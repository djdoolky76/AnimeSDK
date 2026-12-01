#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/GFFJFFCMDGN.h"

class ALGGLAEMEJI;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class HKOEKGALKCJ;
class HMFKLNIKKFM;
class IMHFIDJPDFI;
namespace System { class Object; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define KCHOOODFNFE_BDIMPLFGKGB_OFFSET UNITYSDK_OFFSET(0x182B1470)
#define KCHOOODFNFE_HKBELCDKOPP_OFFSET UNITYSDK_OFFSET(0x182B0C50)
#define KCHOOODFNFE_JELMDAJDJPK_OFFSET UNITYSDK_OFFSET(0x182B0D60)
#define KCHOOODFNFE_JHGJLEABILH_OFFSET UNITYSDK_OFFSET(0x182B14D0)
#define KCHOOODFNFE_ONCLICK_OFFSET UNITYSDK_OFFSET(0x182B0850)
#define KCHOOODFNFE_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x182B0250)
#define KCHOOODFNFE__CTOR_OFFSET UNITYSDK_OFFSET(0x182B0C00)

inline static constexpr unsigned int KCHOOODFNFE_TypeDefinitionIndex = 39508;

class KCHOOODFNFE : public ::DPIOKDHLOJJ
{
public:
	::FBHGBBPGIDE* GMIFPPGJGPP; // 0x50
	::UnityEngine::UI::Extension::UILocalizationText* KKHJEHKBOKC; // 0x58
	::UnityEngine::UI::Extension::UILocalizationText* LELKKCHFLDI; // 0x60
	::FBHGBBPGIDE* MFLLMKAMNMO; // 0x68
	::IMHFIDJPDFI* IFPBOENNIPA; // 0x70
	::HKOEKGALKCJ* BMGHOAPOMMH; // 0x78
	::UnityEngine::UI::Extension::UILocalizationText* HOCGIIMDMNB; // 0x80
	::UnityEngine::RectTransform* KBPMODHOIPD; // 0x88
	::UnityEngine::RectTransform* BFJALPIOMGP; // 0x90
	::EBCLJGKEICM* KIPAOJFMFHK; // 0x98
	::UnityEngine::RectTransform* BHMIOIHAIHB; // 0xA0
	::FBHGBBPGIDE* EKIJICKPIGB; // 0xA8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHOOODFNFE__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + KCHOOODFNFE_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OnClick()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHOOODFNFE_ONCLICK_OFFSET))(this);
	}

	::System::Void HKBELCDKOPP(::System::Int32 BIOCAHKFBAA, ::System::Object* PHHDCIKMJBO, ::System::Boolean KFCMIHLANGL)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Object*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCHOOODFNFE_HKBELCDKOPP_OFFSET))(this, BIOCAHKFBAA, PHHDCIKMJBO, KFCMIHLANGL);
	}

	::System::Void BDIMPLFGKGB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHOOODFNFE_BDIMPLFGKGB_OFFSET))(this);
	}

	::System::Void JHGJLEABILH(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + KCHOOODFNFE_JHGJLEABILH_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void JELMDAJDJPK(::ALGGLAEMEJI* CPPODLJFCLP, ::System::Int32 IKCNLHJCEAH)
	{
		return ((::System::Void(*)(::PVOID, ::ALGGLAEMEJI*, ::System::Int32))((::PBYTE)hIl2Cpp + KCHOOODFNFE_JELMDAJDJPK_OFFSET))(this, CPPODLJFCLP, IKCNLHJCEAH);
	}
};
