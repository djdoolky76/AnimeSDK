#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::UGC { class DitherHandler; }
namespace miHoYo::HYG::UGC { class DitherTrigger; }

#define MIHOYO_HYG_UGC_FADEBINDING_CREATE_OFFSET UNITYSDK_OFFSET(0xAFF06A0)
#define MIHOYO_HYG_UGC_FADEBINDING_DESTROY_OFFSET UNITYSDK_OFFSET(0xAFF05D0)
#define MIHOYO_HYG_UGC_FADEBINDING_DISABLE_OFFSET UNITYSDK_OFFSET(0xAFF0BA0)
#define MIHOYO_HYG_UGC_FADEBINDING_ENABLE_OFFSET UNITYSDK_OFFSET(0xAFF0AE0)
#define MIHOYO_HYG_UGC_FADEBINDING_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAFF0950)
#define MIHOYO_HYG_UGC_FADEBINDING_GET_ENABLED_OFFSET UNITYSDK_OFFSET(0xAFF0C70)
#define MIHOYO_HYG_UGC_FADEBINDING_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xAFF0AB0)
#define MIHOYO_HYG_UGC_FADEBINDING_REFRESH_OFFSET UNITYSDK_OFFSET(0xAFF0450)
#define MIHOYO_HYG_UGC_FADEBINDING_SET_ENABLED_OFFSET UNITYSDK_OFFSET(0xAFF0AD0)
#define MIHOYO_HYG_UGC_FADEBINDING_TICKHANDLER_OFFSET UNITYSDK_OFFSET(0xAFF0C80)
#define MIHOYO_HYG_UGC_FADEBINDING_TICKTRIGGER_OFFSET UNITYSDK_OFFSET(0xAFF09E0)
#define MIHOYO_HYG_UGC_FADEBINDING__CTOR_OFFSET UNITYSDK_OFFSET(0xAFF0C60)

namespace miHoYo::HYG::UGC
{
	inline static constexpr unsigned int FadeBinding_TypeDefinitionIndex = 5821;

	class FadeBinding : public ::System::Object
	{
	public:
		::miHoYo::HYG::UGC::DitherHandler* handler; // 0x10
		::miHoYo::HYG::UGC::DitherTrigger* trigger; // 0x18
		::System::Boolean _Enabled_k__BackingField; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING__CTOR_OFFSET))(this);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_REFRESH_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_GET_DESC_OFFSET))(this);
		}

		::System::Void TickTrigger()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_TICKTRIGGER_OFFSET))(this);
		}

		::System::Void set_Enabled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_SET_ENABLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_DESTROY_OFFSET))(this);
		}

		::System::Void Enable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_ENABLE_OFFSET))(this);
		}

		::System::Void Create()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_CREATE_OFFSET))(this);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_GET_ISVALID_OFFSET))(this);
		}

		::System::Void Disable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_DISABLE_OFFSET))(this);
		}

		::System::Boolean get_Enabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_GET_ENABLED_OFFSET))(this);
		}

		::System::Void TickHandler()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGC_FADEBINDING_TICKHANDLER_OFFSET))(this);
		}
	};
}
