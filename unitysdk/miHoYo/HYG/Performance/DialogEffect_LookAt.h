#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogPerformActionEffect.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC401240)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_INVOKEONINSTANTDISPLAY_OFFSET UNITYSDK_OFFSET(0xC4015C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC401390)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT__CTOR_OFFSET UNITYSDK_OFFSET(0xC401370)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC401380)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_LookAt_TypeDefinitionIndex = 12783;

	class DialogEffect_LookAt : public ::miHoYo::HYG::Performance::DialogPerformActionEffect
	{
	public:
		::System::String* actorName; // 0x10
		::System::String* targetActorName; // 0x18
		::System::Single duration; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Invoke(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_INVOKE_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void InvokeOnInstantDisplay(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LOOKAT_INVOKEONINSTANTDISPLAY_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
