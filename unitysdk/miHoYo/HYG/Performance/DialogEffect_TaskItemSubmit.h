#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BE430)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xA9BDFE0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT__CTOR_OFFSET UNITYSDK_OFFSET(0xA9BDFC0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA9BDFD0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_TaskItemSubmit_TypeDefinitionIndex = 446;

	class DialogEffect_TaskItemSubmit : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::UInt32 taskStepId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* connector; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_TASKITEMSUBMIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
