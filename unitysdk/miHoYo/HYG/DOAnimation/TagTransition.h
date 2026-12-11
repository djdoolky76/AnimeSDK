#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DOAnimation { class TransitionEffect; }

#define MIHOYO_HYG_DOANIMATION_TAGTRANSITION_COPY_OFFSET UNITYSDK_OFFSET(0xBF6DB80)
#define MIHOYO_HYG_DOANIMATION_TAGTRANSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBF6DA80)
#define MIHOYO_HYG_DOANIMATION_TAGTRANSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xBF6DA70)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int TagTransition_TypeDefinitionIndex = 11214;

	class TagTransition : public ::System::Object
	{
	public:
		::miHoYo::HYG::DOAnimation::TransitionEffect* effect; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag relatedTag; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TAGTRANSITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TAGTRANSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DOAnimation::TagTransition* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::TagTransition*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_TAGTRANSITION_COPY_OFFSET))(this);
		}
	};
}
