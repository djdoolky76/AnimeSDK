#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIAbyssS2InlevelMapAreaWidgetController_IconTipInfo; }

#define FCMPKFMNLLD_LEJLCIPCOGC_OFFSET UNITYSDK_OFFSET(0x154E69C0)
#define FCMPKFMNLLD_MBPHMLMNOLD_OFFSET UNITYSDK_OFFSET(0x154E69B0)
#define FCMPKFMNLLD__CTOR_OFFSET UNITYSDK_OFFSET(0x154E69D0)

inline static constexpr unsigned int FCMPKFMNLLD_TypeDefinitionIndex = 96255;

class FCMPKFMNLLD : public ::System::Object
{
public:
	::MoleMole::UIAbyssS2InlevelMapAreaWidgetController_IconTipInfo* IFEOFBCOODO; // 0x10
	::System::Boolean _LLPKBJNHBAB_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMPKFMNLLD__CTOR_OFFSET))(this);
	}

	::System::Boolean MBPHMLMNOLD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FCMPKFMNLLD_MBPHMLMNOLD_OFFSET))(this);
	}

	::System::Void LEJLCIPCOGC(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FCMPKFMNLLD_LEJLCIPCOGC_OFFSET))(this, HNKPIJBBEMN);
	}
};
