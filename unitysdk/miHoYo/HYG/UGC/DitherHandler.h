#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define MIHOYO_HYG_UGC_DITHERHANDLER_DISABLE_OFFSET UNITYSDK_OFFSET(0xD182150)
#define MIHOYO_HYG_UGC_DITHERHANDLER_ENABLE_OFFSET UNITYSDK_OFFSET(0xD182080)
#define MIHOYO_HYG_UGC_DITHERHANDLER_GET_DESC_OFFSET UNITYSDK_OFFSET(0xD182350)
#define MIHOYO_HYG_UGC_DITHERHANDLER_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD182140)
#define MIHOYO_HYG_UGC_DITHERHANDLER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xD181F00)
#define MIHOYO_HYG_UGC_DITHERHANDLER_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD182210)
#define MIHOYO_HYG_UGC_DITHERHANDLER_REFRESH_OFFSET UNITYSDK_OFFSET(0xD181FA0)
#define MIHOYO_HYG_UGC_DITHERHANDLER_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xD182070)
#define MIHOYO_HYG_UGC_DITHERHANDLER_TICK_OFFSET UNITYSDK_OFFSET(0xD1822B0)
#define MIHOYO_HYG_UGC_DITHERHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0xD181EF0)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int DitherHandler_TypeDefinitionIndex = 17506;

	class DitherHandler : public ::System::Object
	{
	public:
		::System::String* _Desc_k__BackingField; // 0x10
		::System::Boolean _enabled_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_ONDISABLE_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_REFRESH_OFFSET))(this);
		}

		::System::Void set_enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_ENABLE_OFFSET))(this);
		}

		::System::Boolean get_enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_GET_ENABLED_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_DISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_ONENABLE_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_TICK_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_DITHERHANDLER_GET_DESC_OFFSET))(this);
		}
	};
}
