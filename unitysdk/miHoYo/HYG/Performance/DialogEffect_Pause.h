#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5CA790)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xB5CA510)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB5CA650)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE__CTOR_OFFSET UNITYSDK_OFFSET(0xB5CA4F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB5CA500)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_Pause_TypeDefinitionIndex = 8090;

	class DialogEffect_Pause : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::Single duration; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_PAUSE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
