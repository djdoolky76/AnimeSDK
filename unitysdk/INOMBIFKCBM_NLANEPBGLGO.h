#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOMBIFKCBM;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }

#define INOMBIFKCBM_NLANEPBGLGO_NACBOKPNOAP_OFFSET UNITYSDK_OFFSET(0x1C8FF8F0)
#define INOMBIFKCBM_NLANEPBGLGO__CTOR_OFFSET UNITYSDK_OFFSET(0x1C8FF8E0)

inline static constexpr unsigned int INOMBIFKCBM_NLANEPBGLGO_TypeDefinitionIndex = 90726;

class INOMBIFKCBM_NLANEPBGLGO : public ::System::Object
{
public:
	::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF; // 0x10
	::INOMBIFKCBM* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_NLANEPBGLGO__CTOR_OFFSET))(this);
	}

	::System::Void NACBOKPNOAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOMBIFKCBM_NLANEPBGLGO_NACBOKPNOAP_OFFSET))(this);
	}
};
