#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AALBLLBEMKP;
namespace MoleMole { class UIGeneralTipsPopWindowController; }

#define AALBLLBEMKP_AENOINFFMNN_ELIDLEPJNJJ_OFFSET UNITYSDK_OFFSET(0x1799F050)
#define AALBLLBEMKP_AENOINFFMNN_IDEPICPPIFL_OFFSET UNITYSDK_OFFSET(0x1799F120)
#define AALBLLBEMKP_AENOINFFMNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1799F040)

inline static constexpr unsigned int AALBLLBEMKP_AENOINFFMNN_TypeDefinitionIndex = 89901;

class AALBLLBEMKP_AENOINFFMNN : public ::System::Object
{
public:
	::MoleMole::UIGeneralTipsPopWindowController* PJPOHOBFCMH; // 0x10
	::AALBLLBEMKP* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_AENOINFFMNN__CTOR_OFFSET))(this);
	}

	::System::Void ELIDLEPJNJJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_AENOINFFMNN_ELIDLEPJNJJ_OFFSET))(this);
	}

	::System::Void IDEPICPPIFL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AALBLLBEMKP_AENOINFFMNN_IDEPICPPIFL_OFFSET))(this);
	}
};
