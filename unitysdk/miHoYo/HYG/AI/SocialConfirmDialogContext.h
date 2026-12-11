#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MIHOYO_HYG_AI_SOCIALCONFIRMDIALOGCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAFDADF0)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SocialConfirmDialogContext_TypeDefinitionIndex = 5801;

	class SocialConfirmDialogContext : public ::System::Object
	{
	public:
		::System::Action* AgreeCallback; // 0x10
		::System::Action* RefuseCallback; // 0x18
		::System::Action* TimeoutCallback; // 0x20
		::System::UInt32 NpcId; // 0x28
		::System::Single TimeoutSeconds; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SOCIALCONFIRMDIALOGCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
