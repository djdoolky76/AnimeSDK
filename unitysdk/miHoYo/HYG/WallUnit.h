#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/WallDir.h"

namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_WALLUNIT_GET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xB386520)
#define MIHOYO_HYG_WALLUNIT_SET_ISSHOW_OFFSET UNITYSDK_OFFSET(0xB386530)
#define MIHOYO_HYG_WALLUNIT__CTOR_OFFSET UNITYSDK_OFFSET(0xB386540)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int WallUnit_TypeDefinitionIndex = 7287;

	class WallUnit : public ::System::Object
	{
	public:
		::System::UInt32 planeId; // 0x10
		::System::Byte _padding0[0x4];
		::UnityEngine::GameObject* wall; // 0x18
		::WallDir dir; // 0x20
		::System::Boolean _IsShow_k__BackingField; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLUNIT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsShow()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLUNIT_GET_ISSHOW_OFFSET))(this);
		}

		::System::Void set_IsShow(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WALLUNIT_SET_ISSHOW_OFFSET))(this, E195662459BB85EA);
		}
	};
}
