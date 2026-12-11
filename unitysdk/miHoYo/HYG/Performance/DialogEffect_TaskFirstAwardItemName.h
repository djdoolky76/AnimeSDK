#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC276010)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xC2760E0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME__CTOR_OFFSET UNITYSDK_OFFSET(0xC2760D0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC276000)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_TaskFirstAwardItemName_TypeDefinitionIndex = 12100;

	class DialogEffect_TaskFirstAwardItemName : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::UInt32 taskId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKFIRSTAWARDITEMNAME_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
