#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTAvatarStandUpClip_StandUpDirection.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AA72C0)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP_START_OFFSET UNITYSDK_OFFSET(0x8AA7400)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x8AA7540)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8AA7590)
#define MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x8AA73F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAvatarStandUpClip_TypeDefinitionIndex = 20381;

	class PTAvatarStandUpClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* actorKey; // 0x28
		::miHoYo::HYG::Performance::PTAvatarStandUpClip_StandUpDirection forceDir; // 0x30
		::System::Boolean isImmediately; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTAVATARSTANDUPCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
