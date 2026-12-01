#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INOEEOLJKLK;
namespace MoleMole { class UIPinballOptionsDialogPopWindowController_Context; }

#define INOEEOLJKLK_ECCIOGMPAOJ_LKANBPNDKBN_OFFSET UNITYSDK_OFFSET(0x1484C530)
#define INOEEOLJKLK_ECCIOGMPAOJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1484C520)

inline static constexpr unsigned int INOEEOLJKLK_ECCIOGMPAOJ_TypeDefinitionIndex = 70632;

class INOEEOLJKLK_ECCIOGMPAOJ : public ::System::Object
{
public:
	::INOEEOLJKLK* FNBOEMNMCMG; // 0x10
	::MoleMole::UIPinballOptionsDialogPopWindowController_Context* JFOCNGJBBPF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK_ECCIOGMPAOJ__CTOR_OFFSET))(this);
	}

	::System::Void LKANBPNDKBN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INOEEOLJKLK_ECCIOGMPAOJ_LKANBPNDKBN_OFFSET))(this);
	}
};
