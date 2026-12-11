#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_F66D7F4B1808734F_EE1C19DCD2901CB6_OFFSET UNITYSDK_OFFSET(0xB281580)
#define MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_F66D7F4B1808734F__CTOR_OFFSET UNITYSDK_OFFSET(0xB27F350)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPosAndMoveClip_F66D7F4B1808734F_TypeDefinitionIndex = 6854;

	class PTPosAndMoveClip_F66D7F4B1808734F : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity B8D7E741561234D3; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_F66D7F4B1808734F__CTOR_OFFSET))(this);
		}

		::System::Void EE1C19DCD2901CB6()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSANDMOVECLIP_F66D7F4B1808734F_EE1C19DCD2901CB6_OFFSET))(this);
		}
	};
}
