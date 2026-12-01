#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPGLMIJJNLN;
namespace MoleMole { class UIHollowCardOptionsDialogContext; }

#define EPGLMIJJNLN_FDIEOMDOKHE_NACBOKPNOAP_OFFSET UNITYSDK_OFFSET(0x12F38C20)
#define EPGLMIJJNLN_FDIEOMDOKHE__CTOR_OFFSET UNITYSDK_OFFSET(0x12F38C10)

inline static constexpr unsigned int EPGLMIJJNLN_FDIEOMDOKHE_TypeDefinitionIndex = 59911;

class EPGLMIJJNLN_FDIEOMDOKHE : public ::System::Object
{
public:
	::MoleMole::UIHollowCardOptionsDialogContext* JFOCNGJBBPF; // 0x10
	::EPGLMIJJNLN* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_FDIEOMDOKHE__CTOR_OFFSET))(this);
	}

	::System::Void NACBOKPNOAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPGLMIJJNLN_FDIEOMDOKHE_NACBOKPNOAP_OFFSET))(this);
	}
};
