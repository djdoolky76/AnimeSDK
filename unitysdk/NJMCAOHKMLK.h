#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IMKJPACJONH;
class MFADKANMGKI;
namespace MoleMole { class UIInterKnowCoursePanelWidgetController; }
namespace UnityEngine { class RectTransform; }

#define NJMCAOHKMLK_NJJFDHEMJDM_OFFSET UNITYSDK_OFFSET(0x137D8820)
#define NJMCAOHKMLK__CTOR_OFFSET UNITYSDK_OFFSET(0x137D8810)

inline static constexpr unsigned int NJMCAOHKMLK_TypeDefinitionIndex = 93480;

class NJMCAOHKMLK : public ::System::Object
{
public:
	::UnityEngine::RectTransform* JIFAHAFHECN; // 0x10
	::UnityEngine::RectTransform* DFNJIICNODC; // 0x18
	::IMKJPACJONH* BPMCNBCJAIB; // 0x20
	::MoleMole::UIInterKnowCoursePanelWidgetController* HMGEMHDNFDM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NJMCAOHKMLK__CTOR_OFFSET))(this);
	}

	::System::Void NJJFDHEMJDM(::MFADKANMGKI* IGEJCGPOIGC)
	{
		return ((::System::Void(*)(::PVOID, ::MFADKANMGKI*))((::PBYTE)hIl2Cpp + NJMCAOHKMLK_NJJFDHEMJDM_OFFSET))(this, IGEJCGPOIGC);
	}
};
