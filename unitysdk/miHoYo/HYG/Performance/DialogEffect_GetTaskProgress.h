#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogEffect_GetTaskProgress_ProgressType.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA303400)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xA303090)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS__CTOR_OFFSET UNITYSDK_OFFSET(0xA3033C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA303080)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_GetTaskProgress_TypeDefinitionIndex = 24554;

	class DialogEffect_GetTaskProgress : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::UInt32 taskId; // 0x10
		::System::Int32 conditionIndex; // 0x14
		::miHoYo::HYG::Performance::DialogEffect_GetTaskProgress_ProgressType progressType; // 0x18
		::System::Byte _padding0[0x4];
		::System::String* connectionStr; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETTASKPROGRESS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
