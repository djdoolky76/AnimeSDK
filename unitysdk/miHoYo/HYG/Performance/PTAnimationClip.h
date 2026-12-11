#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C55800)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x9C55760)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_START_OFFSET UNITYSDK_OFFSET(0x9C55950)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x9C55910)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C55A10)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x9C55A00)
#define MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x9C559F0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTAnimationClip_TypeDefinitionIndex = 22591;

	class PTAnimationClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* animKey; // 0x28
		::System::Boolean isEnd; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP__CTOR_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_SKIP_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTANIMATIONCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
