#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x891B080)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0x891AF10)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_INVOKE_OFFSET UNITYSDK_OFFSET(0x891ADC0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO__CTOR_OFFSET UNITYSDK_OFFSET(0x891B060)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x891B070)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_ShowCallVideo_TypeDefinitionIndex = 19732;

	class DialogEffect_ShowCallVideo : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::String* videoPath; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOWCALLVIDEO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
