#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC5FE40)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP_START_OFFSET UNITYSDK_OFFSET(0xCC5FD50)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5FF40)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC5FF80)
#define MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xCC5FF90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTDitherAreaDisposeClip_TypeDefinitionIndex = 15787;

	class PTDitherAreaDisposeClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* _targetAreaId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP__CTOR_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTDITHERAREADISPOSECLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
