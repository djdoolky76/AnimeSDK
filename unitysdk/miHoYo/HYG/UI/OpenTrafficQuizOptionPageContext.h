#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_UI_OPENTRAFFICQUIZOPTIONPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xD4DB6A0)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int OpenTrafficQuizOptionPageContext_TypeDefinitionIndex = 18820;

	class OpenTrafficQuizOptionPageContext : public ::System::Object
	{
	public:
		::System::UInt32 specialInteractionId; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 npcGuid; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_OPENTRAFFICQUIZOPTIONPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
