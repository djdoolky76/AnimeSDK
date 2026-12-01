#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIBubbleTips; }

#define CMFKOOJHCOO_FEMKHGJHMKC_BDDKLDBOLMH_OFFSET UNITYSDK_OFFSET(0x18F6DC40)
#define CMFKOOJHCOO_FEMKHGJHMKC__CTOR_OFFSET UNITYSDK_OFFSET(0x18F6DC30)

inline static constexpr unsigned int CMFKOOJHCOO_FEMKHGJHMKC_TypeDefinitionIndex = 89315;

class CMFKOOJHCOO_FEMKHGJHMKC : public ::System::Object
{
public:
	::MoleMole::UIBubbleTips* CNOKJIAEGBP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_FEMKHGJHMKC__CTOR_OFFSET))(this);
	}

	::System::Void BDDKLDBOLMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_FEMKHGJHMKC_BDDKLDBOLMH_OFFSET))(this);
	}
};
