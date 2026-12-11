#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC45550)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_INIT_OFFSET UNITYSDK_OFFSET(0xAC45650)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_REMOVEENTITY_OFFSET UNITYSDK_OFFSET(0xAC452D0)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xAC453C0)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_START_OFFSET UNITYSDK_OFFSET(0xAC45150)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xAC45790)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAC45540)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xAC45770)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xAC45140)
#define MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xAC45780)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTRemoveEntityClip_TypeDefinitionIndex = 4610;

	class PTRemoveEntityClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* entityActorKey; // 0x28
		::miHoYo::HYG::Entities::EntityManager* entityManager; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_START_OFFSET))(this);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_SKIP_OFFSET))(this);
		}

		::System::Void RemoveEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_REMOVEENTITY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTREMOVEENTITYCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}
	};
}
