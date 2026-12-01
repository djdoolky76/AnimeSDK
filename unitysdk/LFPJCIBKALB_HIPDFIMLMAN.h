#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class HJGOAMONAIK;
class LFPJCIBKALB;
class MonoUITableScrollV2;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class RectTransform; }

#define LFPJCIBKALB_HIPDFIMLMAN_DPIEOCBHLFA_OFFSET UNITYSDK_OFFSET(0x15984160)
#define LFPJCIBKALB_HIPDFIMLMAN_FGBBOAJFPCI_OFFSET UNITYSDK_OFFSET(0x15984470)
#define LFPJCIBKALB_HIPDFIMLMAN_GOOBPIGCHNP_OFFSET UNITYSDK_OFFSET(0x15983710)
#define LFPJCIBKALB_HIPDFIMLMAN_HFFFGMKGHFI_OFFSET UNITYSDK_OFFSET(0x15983FC0)
#define LFPJCIBKALB_HIPDFIMLMAN_OKHKABOJFAI_OFFSET UNITYSDK_OFFSET(0x15984300)
#define LFPJCIBKALB_HIPDFIMLMAN_PAMNPFJOBCM_OFFSET UNITYSDK_OFFSET(0x15983590)
#define LFPJCIBKALB_HIPDFIMLMAN_PKGODIOPHIL_OFFSET UNITYSDK_OFFSET(0x159838A0)
#define LFPJCIBKALB_HIPDFIMLMAN__CTOR_OFFSET UNITYSDK_OFFSET(0x15983580)

inline static constexpr unsigned int LFPJCIBKALB_HIPDFIMLMAN_TypeDefinitionIndex = 85695;

class LFPJCIBKALB_HIPDFIMLMAN : public ::System::Object
{
public:
	::LFPJCIBKALB* FNBOEMNMCMG; // 0x10
	::UnityEngine::RectTransform* DAJLAIPIGKG; // 0x18
	::MonoUITableScrollV2* MDLKMNGAIGK; // 0x20
	::System::Collections::Generic::List_1<::System::Boolean>* PLBGAEBPKKF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN__CTOR_OFFSET))(this);
	}

	::System::Void PAMNPFJOBCM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_PAMNPFJOBCM_OFFSET))(this);
	}

	::System::Void GOOBPIGCHNP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_GOOBPIGCHNP_OFFSET))(this);
	}

	::System::Void PKGODIOPHIL(::UnityEngine::Vector2 IPNPMONADKJ)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_PKGODIOPHIL_OFFSET))(this, IPNPMONADKJ);
	}

	::System::Void HFFFGMKGHFI(::System::Object* KBPOJHFLICI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_HFFFGMKGHFI_OFFSET))(this, KBPOJHFLICI);
	}

	::System::Void DPIEOCBHLFA(::HJGOAMONAIK* KBOLAOHHOPB)
	{
		return ((::System::Void(*)(::PVOID, ::HJGOAMONAIK*))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_DPIEOCBHLFA_OFFSET))(this, KBOLAOHHOPB);
	}

	::System::Boolean OKHKABOJFAI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_OKHKABOJFAI_OFFSET))(this);
	}

	::System::Void FGBBOAJFPCI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFPJCIBKALB_HIPDFIMLMAN_FGBBOAJFPCI_OFFSET))(this);
	}
};
