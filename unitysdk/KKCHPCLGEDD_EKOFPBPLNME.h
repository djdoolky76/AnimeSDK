#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define KKCHPCLGEDD_EKOFPBPLNME_EKDHEJPMEEH_OFFSET UNITYSDK_OFFSET(0x1839AAF0)
#define KKCHPCLGEDD_EKOFPBPLNME__CTOR_OFFSET UNITYSDK_OFFSET(0x1839AAE0)

inline static constexpr unsigned int KKCHPCLGEDD_EKOFPBPLNME_TypeDefinitionIndex = 64685;

class KKCHPCLGEDD_EKOFPBPLNME : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* DCFGPKLKLCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_EKOFPBPLNME__CTOR_OFFSET))(this);
	}

	::System::Void EKDHEJPMEEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KKCHPCLGEDD_EKOFPBPLNME_EKDHEJPMEEH_OFFSET))(this);
	}
};
