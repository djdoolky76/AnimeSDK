#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB13E550)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xB13E230)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_INVOKE_OFFSET UNITYSDK_OFFSET(0xB13DF30)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xB13DDE0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL__CTOR_OFFSET UNITYSDK_OFFSET(0xB13E530)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB13DF20)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET UNITYSDK_OFFSET(0xB13E680)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_ATL_TypeDefinitionIndex = 6447;

	class DialogEffect_ATL : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		::System::Boolean useSpeaker; // 0x10
		::System::Byte _padding0[0x7];
		::System::String* actorName; // 0x18
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x20
		::System::Single loopTime; // 0x24
		::System::Single guardPeriod; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL__CTOR_OFFSET))(this);
		}

		::System::Void SetDynamicParam(::System::Int32 A49D34EC4D431153, ::System::String* EE977A3E50412A09)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_SETDYNAMICPARAM_OFFSET))(this, A49D34EC4D431153, EE977A3E50412A09);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_SetDynamicParam(::System::Int32 BB578268137759BE, ::System::String* E69A57FE9294A46A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_ATL___IFIXBASEPROXY_SETDYNAMICPARAM_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
		}
	};
}
