#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MIHOYO_HYG_CUTSCENE_TIMELINECREATEREALENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0xC41A5D0)

namespace miHoYo::HYG::Cutscene
{
	inline static constexpr unsigned int TimeLineCreateRealEntity_TypeDefinitionIndex = 12840;

	class TimeLineCreateRealEntity : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_CUTSCENE_TIMELINECREATEREALENTITY__CTOR_OFFSET))(this);
		}
	};
}
