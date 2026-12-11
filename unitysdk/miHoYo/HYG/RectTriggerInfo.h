#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/TriggerInfoBase.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_RECTTRIGGERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB3A73E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RectTriggerInfo_TypeDefinitionIndex = 7350;

	class RectTriggerInfo : public ::miHoYo::HYG::TriggerInfoBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector2>* size; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RECTTRIGGERINFO__CTOR_OFFSET))(this);
		}
	};
}
