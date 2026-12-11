#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B071A0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0x8B070F0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE__CTOR_OFFSET UNITYSDK_OFFSET(0x8B072B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B072A0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_SimpleReplace_TypeDefinitionIndex = 20511;

	class DialogEffect_SimpleReplace : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::String* Value; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE__CTOR_OFFSET))(this);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_SIMPLEREPLACE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
