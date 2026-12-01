#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIOverlordFeastDishObjectControlWidgetController; }

#define HLCCKDONKLK_LLMDCDLOCMO_NCOFBDIGLKN_OFFSET UNITYSDK_OFFSET(0x18C22F10)
#define HLCCKDONKLK_LLMDCDLOCMO__CTOR_OFFSET UNITYSDK_OFFSET(0x18C22F00)

inline static constexpr unsigned int HLCCKDONKLK_LLMDCDLOCMO_TypeDefinitionIndex = 70338;

class HLCCKDONKLK_LLMDCDLOCMO : public ::System::Object
{
public:
	::System::Int32 JLOHCOIICCF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LLMDCDLOCMO__CTOR_OFFSET))(this);
	}

	::System::Boolean NCOFBDIGLKN(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_LLMDCDLOCMO_NCOFBDIGLKN_OFFSET))(this, CCPFNEJPEPE);
	}
};
