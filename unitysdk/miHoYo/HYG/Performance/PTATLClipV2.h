#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB861BC0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_PLAYATL_OFFSET UNITYSDK_OFFSET(0xB8616D0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_START_OFFSET UNITYSDK_OFFSET(0xB861950)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATLBYSLOTS_OFFSET UNITYSDK_OFFSET(0xB8614D0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATLBYTAG_OFFSET UNITYSDK_OFFSET(0xB8612B0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATL_OFFSET UNITYSDK_OFFSET(0xB8613F0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2__CTOR_OFFSET UNITYSDK_OFFSET(0xB8611D0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB8612A0)
#define MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB861BB0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTATLClipV2_TypeDefinitionIndex = 9121;

	class PTATLClipV2 : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* stopAtlSlots; // 0x28
		::System::Boolean keepAnimation; // 0x30
		::System::Boolean setLoopTime; // 0x31
		::System::Byte _padding0[0x2];
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x34
		::System::Single speed; // 0x38
		::System::Single loopTime; // 0x3C
		::System::Boolean stopBySlot; // 0x40
		::System::Boolean isEnd; // 0x41
		::System::Boolean isPlay; // 0x42
		::System::Byte _padding1[0x1];
		::miHoYo::HYG::GameplayTags::GameplayTag stopAtlTag; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void StopAtlByTag(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATLBYTAG_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void StopAtl(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATL_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void StopAtlBySlots(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_STOPATLBYSLOTS_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void PlayATL(::miHoYo::HYG::Entities::Entity B8D7E741561234D3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_PLAYATL_OFFSET))(this, B8D7E741561234D3);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTATLCLIPV2_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
