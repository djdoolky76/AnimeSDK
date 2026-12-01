#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NCDBOLPGMJP;
class PFHGMOEEAOJ;
namespace MoleMole { class UIActivityWeekRewardComponentPopWindowController; }

#define ICHMFIJOINP_IAEALKNAMMA_OFFSET UNITYSDK_OFFSET(0x1CEF0430)
#define ICHMFIJOINP_ILAKFFFGLIM_OFFSET UNITYSDK_OFFSET(0x1CEF03F0)
#define ICHMFIJOINP_JEOPOHECPEA_OFFSET UNITYSDK_OFFSET(0x1CEF03B0)
#define ICHMFIJOINP_MIAKDEFKODK_OFFSET UNITYSDK_OFFSET(0x1CEF0470)
#define ICHMFIJOINP_OJJECPDCJGP_OFFSET UNITYSDK_OFFSET(0x1CEF02F0)
#define ICHMFIJOINP__CTOR_OFFSET UNITYSDK_OFFSET(0x1CEF04B0)

inline static constexpr unsigned int ICHMFIJOINP_TypeDefinitionIndex = 47645;

class ICHMFIJOINP : public ::System::Object
{
public:
	::NCDBOLPGMJP* PLPLCHLIKKH; // 0x10
	::PFHGMOEEAOJ* CCPJJBOMKIH; // 0x18
	::MoleMole::UIActivityWeekRewardComponentPopWindowController* DHBEGIJIMIO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHMFIJOINP__CTOR_OFFSET))(this);
	}

	::System::Void OJJECPDCJGP(::MoleMole::UIActivityWeekRewardComponentPopWindowController* DCFGPKLKLCF, ::NCDBOLPGMJP* OFBPAKBGPOJ)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIActivityWeekRewardComponentPopWindowController*, ::NCDBOLPGMJP*))((::PBYTE)hIl2Cpp + ICHMFIJOINP_OJJECPDCJGP_OFFSET))(this, DCFGPKLKLCF, OFBPAKBGPOJ);
	}

	::System::Void JEOPOHECPEA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHMFIJOINP_JEOPOHECPEA_OFFSET))(this);
	}

	::System::Void ILAKFFFGLIM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHMFIJOINP_ILAKFFFGLIM_OFFSET))(this);
	}

	::System::Void IAEALKNAMMA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHMFIJOINP_IAEALKNAMMA_OFFSET))(this);
	}

	::System::Void MIAKDEFKODK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICHMFIJOINP_MIAKDEFKODK_OFFSET))(this);
	}
};
