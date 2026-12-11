#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogTextActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD0B0A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xCD0AFF0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_INVOKE_OFFSET UNITYSDK_OFFSET(0xCD0B170)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED__CTOR_OFFSET UNITYSDK_OFFSET(0xCD0B2B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCD0B160)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_SetPlaySpeed_TypeDefinitionIndex = 16068;

	class DialogEffect_SetPlaySpeed : public ::miHoYo::HYG::Performance::DialogTextActionEffect
	{
	public:
		::System::Single speed; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED__CTOR_OFFSET))(this);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SETPLAYSPEED_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
