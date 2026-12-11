#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_UI_OPENINSECTFIGHTPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xAF45280)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int OpenInsectFightPageContext_TypeDefinitionIndex = 5604;

	class OpenInsectFightPageContext : public ::System::Object
	{
	public:
		::System::Action* onInsectFightBegin; // 0x10
		::System::Action* onLeaveInsectFight; // 0x18
		::System::Action_1<::System::UInt64>* onPlayerSelectedInsect; // 0x20
		::System::UInt32 interactionID; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 guid; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_OPENINSECTFIGHTPAGECONTEXT__CTOR_OFFSET))(this);
		}
	};
}
