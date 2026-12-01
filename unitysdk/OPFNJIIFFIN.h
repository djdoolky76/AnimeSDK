#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OPFNJIIFFIN_MHDONHJCJPH.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class RectTransform; }

#define OPFNJIIFFIN_APNOPDLLKKA_OFFSET UNITYSDK_OFFSET(0x1C5D5820)
#define OPFNJIIFFIN_HMEHDBKLDFO_OFFSET UNITYSDK_OFFSET(0x1C5D5700)
#define OPFNJIIFFIN_IDKBIDJPALJ_OFFSET UNITYSDK_OFFSET(0x1C5D57C0)
#define OPFNJIIFFIN_IPCNPAFMHJB_OFFSET UNITYSDK_OFFSET(0x1C5D5B30)
#define OPFNJIIFFIN_MCAFHPCOCDE_OFFSET UNITYSDK_OFFSET(0x1C5D5B70)
#define OPFNJIIFFIN_MOEKCHGGFJF_OFFSET UNITYSDK_OFFSET(0x1C5D5A50)
#define OPFNJIIFFIN_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x1C5D5BD0)
#define OPFNJIIFFIN_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x1C5D5740)
#define OPFNJIIFFIN_PGIFIOIPFMF_OFFSET UNITYSDK_OFFSET(0x1C5D58B0)
#define OPFNJIIFFIN_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C5D59B0)
#define OPFNJIIFFIN__CTOR_OFFSET UNITYSDK_OFFSET(0x1C5D56F0)

inline static constexpr unsigned int OPFNJIIFFIN_TypeDefinitionIndex = 55053;

class OPFNJIIFFIN : public ::System::Object
{
public:
	::System::Action* BBFNHPCGEKG; // 0x10
	::System::Action* PFMDDKMKGOI; // 0x18
	::UnityEngine::RectTransform* NINEOEBKBCD; // 0x20
	::UnityEngine::AnimationCurve* KGODOGFKCCK; // 0x28
	::System::Single JCNPBHNNIJB; // 0x30
	::System::Boolean EHMIENPNJIP; // 0x34
	::System::Boolean EPGDHIAFCHO; // 0x35
	::OPFNJIIFFIN_MHDONHJCJPH NNHAAHELAIG; // 0x36
	::System::Boolean KECPIAOGCHC; // 0x37
	::UnityEngine::Vector2 DONHFACJMMO; // 0x38
	::System::Single MAKDOBAALKE; // 0x40
	::System::Single KEFJNFPOMOJ; // 0x44
	::System::Single HNADDAHLIFJ; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFNJIIFFIN__CTOR_OFFSET))(this);
	}

	::System::Boolean HMEHDBKLDFO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_HMEHDBKLDFO_OFFSET))(this);
	}

	::System::Void PCNFEKCBABM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_PCNFEKCBABM_OFFSET))(this);
	}

	::System::Void IDKBIDJPALJ(::System::Single AKFFAJDDCCN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_IDKBIDJPALJ_OFFSET))(this, AKFFAJDDCCN);
	}

	::System::Void APNOPDLLKKA(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_APNOPDLLKKA_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void PJPMNEMEHCJ(::UnityEngine::RectTransform* BFFBGAGACJL, ::System::Single KEFJNFPOMOJ, ::System::Single MLGKGJFLGPI, ::UnityEngine::AnimationCurve* FNPHDHEMCDE)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::RectTransform*, ::System::Single, ::System::Single, ::UnityEngine::AnimationCurve*))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_PJPMNEMEHCJ_OFFSET))(this, BFFBGAGACJL, KEFJNFPOMOJ, MLGKGJFLGPI, FNPHDHEMCDE);
	}

	::System::Void MOEKCHGGFJF(::System::Single MKGFMOECJJN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_MOEKCHGGFJF_OFFSET))(this, MKGFMOECJJN);
	}

	::System::Boolean IPCNPAFMHJB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_IPCNPAFMHJB_OFFSET))(this);
	}

	::System::Void MCAFHPCOCDE(::System::Boolean COHLPCOFOGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_MCAFHPCOCDE_OFFSET))(this, COHLPCOFOGE);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void PGIFIOIPFMF(::System::Single NBEGCDAHBFN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + OPFNJIIFFIN_PGIFIOIPFMF_OFFSET))(this, NBEGCDAHBFN);
	}
};
