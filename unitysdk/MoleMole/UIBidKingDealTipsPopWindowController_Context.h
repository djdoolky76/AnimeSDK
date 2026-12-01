#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class OAPMDKDJGCH;

#define MOLEMOLE_UIBIDKINGDEALTIPSPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1C39E450)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingDealTipsPopWindowController_Context_TypeDefinitionIndex = 92284;

	class UIBidKingDealTipsPopWindowController_Context : public ::MoleMole::UIControllerContextBase
	{
	public:
		::OAPMDKDJGCH* PlayerBrief; // 0x28
		::System::Int32 Price; // 0x30
		::System::Int32 Index; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGDEALTIPSPOPWINDOWCONTROLLER_CONTEXT__CTOR_OFFSET))(this);
		}
	};
}
