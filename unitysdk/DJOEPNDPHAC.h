#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPIOKDHLOJJ.h"
#include "unitysdk/DKBHIPOBIJC.h"
#include "unitysdk/GFFJFFCMDGN.h"

class DDBGBKCOJIK;
class EBCLJGKEICM;
class FBHGBBPGIDE;
class HAMGDFBMHND;
class HMFKLNIKKFM;
class LLCDNGJDBDO;
namespace UnityEngine { class GameObject; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define DJOEPNDPHAC_CHMDDPLGGEN_OFFSET UNITYSDK_OFFSET(0x1964BE50)
#define DJOEPNDPHAC_DGOPHPDMBAJ_OFFSET UNITYSDK_OFFSET(0x1964BED0)
#define DJOEPNDPHAC_EBKNDCDKOGD_OFFSET UNITYSDK_OFFSET(0x1964B940)
#define DJOEPNDPHAC_FOCPMAMGEON_OFFSET UNITYSDK_OFFSET(0x1964C090)
#define DJOEPNDPHAC_GDOPLNJHOPM_OFFSET UNITYSDK_OFFSET(0x1964BA70)
#define DJOEPNDPHAC_MOIMNBIOOJN_OFFSET UNITYSDK_OFFSET(0x1964BF60)
#define DJOEPNDPHAC_ONSELECT_OFFSET UNITYSDK_OFFSET(0x1964B8F0)
#define DJOEPNDPHAC_POABIPDGLDC_OFFSET UNITYSDK_OFFSET(0x1964B150)
#define DJOEPNDPHAC__CTOR_OFFSET UNITYSDK_OFFSET(0x1964BA20)

inline static constexpr unsigned int DJOEPNDPHAC_TypeDefinitionIndex = 43253;

class DJOEPNDPHAC : public ::DPIOKDHLOJJ
{
public:
	::UnityEngine::UI::Extension::UILocalizationText* NEMKIJAJPDC; // 0x50
	::EBCLJGKEICM* BELIOJFGNGM; // 0x58
	::UnityEngine::GameObject* AGOIKDLLEEI; // 0x60
	::UnityEngine::UI::Extension::UILocalizationText* NKBADJLLELO; // 0x68
	::HAMGDFBMHND* NDKOKAEELGJ; // 0x70
	::UnityEngine::GameObject* HJBLAKLHHGB; // 0x78
	::DDBGBKCOJIK* EFNINCMKMIM; // 0x80
	::FBHGBBPGIDE* BJHEMCAHKIE; // 0x88
	::LLCDNGJDBDO* NLIGAOIEMNM; // 0x90

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOEPNDPHAC__CTOR_OFFSET))(this);
	}

	::System::Void POABIPDGLDC(::GFFJFFCMDGN& FIOJACKOECH, ::HMFKLNIKKFM* JDNCPNEKEGN)
	{
		return ((::System::Void(*)(::PVOID, ::GFFJFFCMDGN&, ::HMFKLNIKKFM*))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_POABIPDGLDC_OFFSET))(this, FIOJACKOECH, JDNCPNEKEGN);
	}

	::System::Void OnSelect(::System::Boolean JHJHKGKICBB)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_ONSELECT_OFFSET))(this, JHJHKGKICBB);
	}

	::System::Void EBKNDCDKOGD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_EBKNDCDKOGD_OFFSET))(this);
	}

	::System::Void GDOPLNJHOPM(::LLCDNGJDBDO* NLIGAOIEMNM)
	{
		return ((::System::Void(*)(::PVOID, ::LLCDNGJDBDO*))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_GDOPLNJHOPM_OFFSET))(this, NLIGAOIEMNM);
	}

	::System::Void CHMDDPLGGEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_CHMDDPLGGEN_OFFSET))(this);
	}

	::System::Void DGOPHPDMBAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_DGOPHPDMBAJ_OFFSET))(this);
	}

	::System::Void MOIMNBIOOJN(::DKBHIPOBIJC& MGGDCJKMBEP)
	{
		return ((::System::Void(*)(::PVOID, ::DKBHIPOBIJC&))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_MOIMNBIOOJN_OFFSET))(this, MGGDCJKMBEP);
	}

	::System::Void FOCPMAMGEON(::System::Boolean CMAAOCFIGLC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DJOEPNDPHAC_FOCPMAMGEON_OFFSET))(this, CMAAOCFIGLC);
	}
};
