#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/AnimatorTransitionInfo.h"

class DKDEPLEBEDP;
class MFGAHCEBGLE;
class NPMDJLIFFLE;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }

#define FIGCFKJLDCI_GNGBAJCKOAN_CIMGJNBCKKP_OFFSET UNITYSDK_OFFSET(0x14051E00)
#define FIGCFKJLDCI_GNGBAJCKOAN_KAEBJNPANOD_OFFSET UNITYSDK_OFFSET(0x140520B0)
#define FIGCFKJLDCI_GNGBAJCKOAN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x14052130)
#define FIGCFKJLDCI_GNGBAJCKOAN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x14051E40)
#define FIGCFKJLDCI_GNGBAJCKOAN__CTOR_OFFSET UNITYSDK_OFFSET(0x14051DF0)

inline static constexpr unsigned int FIGCFKJLDCI_GNGBAJCKOAN_TypeDefinitionIndex = 43990;

class FIGCFKJLDCI_GNGBAJCKOAN : public ::System::Object
{
public:
	::MFGAHCEBGLE* KDAMAOAMDHC; // 0x10
	::System::Object* PNPKKKFOKMC; // 0x18
	::NPMDJLIFFLE* OFBIHBJCLGD; // 0x20
	::System::Object* AMECGGKFILK; // 0x28
	::UnityEngine::Animator* OMAKEFHEICM; // 0x30
	::DKDEPLEBEDP* MJBGFEIAHBP; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* BMKJKJKAIEJ; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::AnimatorTransitionInfo>* OFHIONEKAJP; // 0x48
	::System::Collections::Generic::List_1<::System::Int32>* CLKGDBKLBKF; // 0x50
	::System::Collections::Generic::List_1<::System::Object*>* FCBMDPIANCG; // 0x58
	::System::Boolean BDKNCPLKFIE; // 0x60
	::System::Boolean LPIJPODJAMC; // 0x61
	::System::Boolean HAMDGLJEAEN; // 0x62
	::System::Byte _padding0[0x1];
	::System::Int32 LNKJLHNNHDH; // 0x64
	::System::UInt32 HJCGMCBJIIM; // 0x68
	::System::Int32 DFFDADIHAHJ; // 0x6C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_GNGBAJCKOAN__CTOR_OFFSET))(this);
	}

	::System::Void CIMGJNBCKKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_GNGBAJCKOAN_CIMGJNBCKKP_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_GNGBAJCKOAN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void KAEBJNPANOD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_GNGBAJCKOAN_KAEBJNPANOD_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGCFKJLDCI_GNGBAJCKOAN_KBMCCJFGBFI_OFFSET))(this);
	}
};
