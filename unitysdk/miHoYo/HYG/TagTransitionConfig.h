#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation { class DOActionMatcher; }
namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define MIHOYO_HYG_TAGTRANSITIONCONFIG_GETKEY_OFFSET UNITYSDK_OFFSET(0x86DD220)
#define MIHOYO_HYG_TAGTRANSITIONCONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0x86DD470)
#define MIHOYO_HYG_TAGTRANSITIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x86DD340)
#define MIHOYO_HYG_TAGTRANSITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x86DD2D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int TagTransitionConfig_TypeDefinitionIndex = 2010;

	class TagTransitionConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::TransitionEffect* effect; // 0x10
		::miHoYo::HYG::DOAnimation::DOActionMatcher* matcher; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag targetTag; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag sourceTag; // 0x24
		::System::Int32 id; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGTRANSITIONCONFIG__CTOR_OFFSET))(this);
		}

		static ::System::UInt64 GetKey(::miHoYo::HYG::GameplayTags::GameplayTag A48B17813659672B, ::miHoYo::HYG::GameplayTags::GameplayTag ABF5415F54158C67)
		{
			return ((::System::UInt64(*)(::miHoYo::HYG::GameplayTags::GameplayTag, ::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGTRANSITIONCONFIG_GETKEY_OFFSET))(A48B17813659672B, ABF5415F54158C67);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGTRANSITIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::UInt64 get_Key()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TAGTRANSITIONCONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
