#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_PLAYERINTIMACYSTARSELECTDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xCBDB690)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int PlayerIntimacyStarSelectDialogContext_TypeDefinitionIndex = 15624;

	class PlayerIntimacyStarSelectDialogContext : public ::System::Object
	{
	public:
		::System::Action_1<::System::UInt32>* confirmAction; // 0x10
		::System::UInt32 defaultId; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_PLAYERINTIMACYSTARSELECTDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
