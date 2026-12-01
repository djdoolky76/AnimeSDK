#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIOverlordFeastDishObjectControlWidgetController; }

#define HLCCKDONKLK_OBMPHJKDEPG_JEACPPKPNFF_OFFSET UNITYSDK_OFFSET(0x1305D960)
#define HLCCKDONKLK_OBMPHJKDEPG__CTOR_OFFSET UNITYSDK_OFFSET(0x1305D950)

inline static constexpr unsigned int HLCCKDONKLK_OBMPHJKDEPG_TypeDefinitionIndex = 70340;

class HLCCKDONKLK_OBMPHJKDEPG : public ::System::Object
{
public:
	::System::Int32 BIOCAHKFBAA; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OBMPHJKDEPG__CTOR_OFFSET))(this);
	}

	::System::Boolean JEACPPKPNFF(::MoleMole::UIOverlordFeastDishObjectControlWidgetController* MEODNHADBHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIOverlordFeastDishObjectControlWidgetController*))((::PBYTE)hIl2Cpp + HLCCKDONKLK_OBMPHJKDEPG_JEACPPKPNFF_OFFSET))(this, MEODNHADBHG);
	}
};
