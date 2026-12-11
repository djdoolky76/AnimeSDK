#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB774B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xBB775C0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS__CTOR_OFFSET UNITYSDK_OFFSET(0xBB775B0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBB77AA0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_LastDonatedItems_TypeDefinitionIndex = 10089;

	class DialogEffect_LastDonatedItems : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::System::String* connector; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_LASTDONATEDITEMS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
