#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIGeneralInputFieldPopWindowController_Result.h"
#include "unitysdk/System/Object.h"

class DKOEKCCLPBE;
class MAKPIILJADI;
namespace System { class String; }

#define FHHEHPCKIAI_LLNMFBAIMDF_IDNIEFNFJMJ_OFFSET UNITYSDK_OFFSET(0x18E8ED40)
#define FHHEHPCKIAI_LLNMFBAIMDF__CTOR_OFFSET UNITYSDK_OFFSET(0x18E8ED30)

inline static constexpr unsigned int FHHEHPCKIAI_LLNMFBAIMDF_TypeDefinitionIndex = 95166;

class FHHEHPCKIAI_LLNMFBAIMDF : public ::System::Object
{
public:
	::MAKPIILJADI* DHCMCAGCGKI; // 0x10
	::DKOEKCCLPBE* NFANHILNALI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_LLNMFBAIMDF__CTOR_OFFSET))(this);
	}

	::System::Void IDNIEFNFJMJ(::MoleMole::UIGeneralInputFieldPopWindowController_Result EHFMEBFEKIL, ::System::String* AONNLBOJDED)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::UIGeneralInputFieldPopWindowController_Result, ::System::String*))((::PBYTE)hIl2Cpp + FHHEHPCKIAI_LLNMFBAIMDF_IDNIEFNFJMJ_OFFSET))(this, EHFMEBFEKIL, AONNLBOJDED);
	}
};
