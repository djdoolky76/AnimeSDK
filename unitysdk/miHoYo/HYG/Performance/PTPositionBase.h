#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Performance { class PTimelineClipBase; }

#define MIHOYO_HYG_PERFORMANCE_PTPOSITIONBASE_INIT_OFFSET UNITYSDK_OFFSET(0x9E27DF0)
#define MIHOYO_HYG_PERFORMANCE_PTPOSITIONBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x9E27EA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTPositionBase_TypeDefinitionIndex = 23081;

	class PTPositionBase : public ::System::Object
	{
	public:
		::miHoYo::HYG::Performance::PTimelineClipBase* _clip; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSITIONBASE__CTOR_OFFSET))(this);
		}

		::System::Void Init(::miHoYo::HYG::Performance::PTimelineClipBase* EB780E04E31A524D, ::System::Boolean F499B1A3235DD5AC)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::PTimelineClipBase*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTPOSITIONBASE_INIT_OFFSET))(this, EB780E04E31A524D, F499B1A3235DD5AC);
		}
	};
}
