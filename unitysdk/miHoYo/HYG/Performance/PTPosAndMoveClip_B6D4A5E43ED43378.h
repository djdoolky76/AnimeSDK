#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Performance { class PTPosAndMoveClip; }

#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_B6D4A5E43ED43378_FE63B08094F69355_OFFSET UNITYSDK_OFFSET(0xB281450)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_B6D4A5E43ED43378__CTOR_OFFSET UNITYSDK_OFFSET(0xB27E0F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosAndMoveClip_B6D4A5E43ED43378_TypeDefinitionIndex = 6853;

	class PTPosAndMoveClip_B6D4A5E43ED43378 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PTPosAndMoveClip* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_B6D4A5E43ED43378__CTOR_OFFSET))(this);
		}

		::System::Void FE63B08094F69355(::System::Boolean B43ACA30C7AD4716)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_B6D4A5E43ED43378_FE63B08094F69355_OFFSET))(this, B43ACA30C7AD4716);
		}
	};
}
