#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC314EA0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC314F70)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR__CTOR_OFFSET UNITYSDK_OFFSET(0xC314E90)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC315240)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_ShootingStar_TypeDefinitionIndex = 12267;

	class DialogEffect_ShootingStar : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::Int32 preTaskId; // 0x10
		::System::Int32 days; // 0x14

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SHOOTINGSTAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
