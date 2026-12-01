#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1CCD1890)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingPrepPageController_Context_TypeDefinitionIndex = 51962;

	class UIBidKingPrepPageController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::UInt32 DefaultAvatarId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGPREPPAGECONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
