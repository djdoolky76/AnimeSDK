#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_CREATEENTITY_OFFSET UNITYSDK_OFFSET(0x866A250)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x866AA40)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_INIT_OFFSET UNITYSDK_OFFSET(0x866ABC0)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0x866A8A0)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_START_OFFSET UNITYSDK_OFFSET(0x866A940)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0x866A9E0)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x866A890)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0x866ABB0)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0x866ACE0)
#define MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0x866A240)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTCreateEntityClip_TypeDefinitionIndex = 1827;

	class PTCreateEntityClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::miHoYo::HYG::Entities::EntityManager* entityManager; // 0x28
		::System::String* entityActorKey; // 0x30
		::UnityEngine::Vector3 euler; // 0x38
		::System::UInt32 configId; // 0x44
		::UnityEngine::Vector3 scaler; // 0x48
		::UnityEngine::Vector3 position; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void CreateEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_CREATEENTITY_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_SKIP_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP_INIT_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTCREATEENTITYCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}
	};
}
