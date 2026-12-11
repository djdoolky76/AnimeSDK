#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Render/EDayTimeOverrideLayer.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Render { class IDayTimeOverride; }

#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_CLEAR_OFFSET UNITYSDK_OFFSET(0x8D45460)
#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_REGISTER_OFFSET UNITYSDK_OFFSET(0x8D45090)
#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_TRYGETACTIVETIME_OFFSET UNITYSDK_OFFSET(0x8D44F10)
#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_UNREGISTER_1_OFFSET UNITYSDK_OFFSET(0x8D45340)
#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x8D45220)
#define MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER__CTOR_OFFSET UNITYSDK_OFFSET(0x8D45530)

namespace miHoYo::HYG::Render
{
	inline static constexpr unsigned int DayTimeOverrideController_TypeDefinitionIndex = 21108;

	class DayTimeOverrideController : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* _entries; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetActiveTime(::System::Single& F088F4DBE3ED2D28)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_TRYGETACTIVETIME_OFFSET))(this, F088F4DBE3ED2D28);
		}

		::System::Void Register(::miHoYo::HYG::Render::IDayTimeOverride* B608A97C77C21F12, ::miHoYo::HYG::Render::EDayTimeOverrideLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::IDayTimeOverride*, ::miHoYo::HYG::Render::EDayTimeOverrideLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_REGISTER_OFFSET))(this, B608A97C77C21F12, B85D74BA09C7BCB4);
		}

		::System::Void Unregister(::miHoYo::HYG::Render::IDayTimeOverride* B608A97C77C21F12)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::IDayTimeOverride*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_UNREGISTER_OFFSET))(this, B608A97C77C21F12);
		}

		::System::Void Unregister_1(::miHoYo::HYG::Render::EDayTimeOverrideLayer B85D74BA09C7BCB4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Render::EDayTimeOverrideLayer))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_UNREGISTER_1_OFFSET))(this, B85D74BA09C7BCB4);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_DAYTIMEOVERRIDECONTROLLER_CLEAR_OFFSET))(this);
		}
	};
}
