#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIGeneralShareTipPopWindowController_Context; }

#define OFGOEHINLPD_JPODLPFEJBB_CPCNCCOBONI_OFFSET UNITYSDK_OFFSET(0x17A0FA50)
#define OFGOEHINLPD_JPODLPFEJBB__CTOR_OFFSET UNITYSDK_OFFSET(0x17A0FA40)

inline static constexpr unsigned int OFGOEHINLPD_JPODLPFEJBB_TypeDefinitionIndex = 64491;

class OFGOEHINLPD_JPODLPFEJBB : public ::System::Object
{
public:
	::MoleMole::UIGeneralShareTipPopWindowController_Context* JFOCNGJBBPF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOEHINLPD_JPODLPFEJBB__CTOR_OFFSET))(this);
	}

	::System::Void CPCNCCOBONI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFGOEHINLPD_JPODLPFEJBB_CPCNCCOBONI_OFFSET))(this);
	}
};
