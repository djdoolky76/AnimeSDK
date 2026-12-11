#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB394680)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xB394560)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_INVOKE_OFFSET UNITYSDK_OFFSET(0xB394440)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE__CTOR_OFFSET UNITYSDK_OFFSET(0xB394550)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB394670)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_FrameStyle_TypeDefinitionIndex = 7303;

	class DialogEffect_FrameStyle : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::UInt32 styleId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_FRAMESTYLE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
