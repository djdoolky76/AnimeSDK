#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB64DFA0)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP_START_OFFSET UNITYSDK_OFFSET(0xB64E150)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB64E0E0)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB64E0D0)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB64E140)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAvatarSitDownClip_TypeDefinitionIndex = 8319;

	class PTAvatarSitDownClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* actorKey; // 0x28
		::System::String* entityActorKey; // 0x30
		::System::Int32 slotId; // 0x38
		::System::Boolean isImmediately; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSITDOWNCLIP_START_OFFSET))(this);
		}
	};
}
