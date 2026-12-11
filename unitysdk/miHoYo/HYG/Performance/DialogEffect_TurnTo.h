#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA49E520)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xA49E650)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_INVOKE_OFFSET UNITYSDK_OFFSET(0xA49E0A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xA49EAE0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO__CTOR_OFFSET UNITYSDK_OFFSET(0xA49E090)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA49E080)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xA49EAD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_TurnTo_TypeDefinitionIndex = 25026;

	class DialogEffect_TurnTo : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		::System::String* actorName; // 0x10
		::System::String* targetActorName; // 0x18
		::System::Single duration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_SetDynamicParam(::System::Int32 BB578268137759BE, ::System::String* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}

		::System::Void SetDynamicParam(::System::Int32 A49D34EC4D431153, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TURNTO_SETDYNAMICPARAM_OFFSET))(this, A49D34EC4D431153, EE977A3E50412A09);
		}
	};
}
