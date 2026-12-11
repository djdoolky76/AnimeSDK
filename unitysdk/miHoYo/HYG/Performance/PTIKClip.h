#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtTargetSourceType.h"
#include "unitysdk/miHoYo/HYG/Performance/PTimelineClipBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }

#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB75C6C0)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_INIT_OFFSET UNITYSDK_OFFSET(0xB75C850)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_REMOVETARGETOFINTEREST_OFFSET UNITYSDK_OFFSET(0xB75CB70)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SETTARGETOFINTEREST_1_OFFSET UNITYSDK_OFFSET(0xB75CE70)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SETTARGETOFINTEREST_OFFSET UNITYSDK_OFFSET(0xB75C300)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SKIP_OFFSET UNITYSDK_OFFSET(0xB75D260)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP_START_OFFSET UNITYSDK_OFFSET(0xB75C8F0)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP__CTOR_OFFSET UNITYSDK_OFFSET(0xB75C670)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB75D250)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_INIT_OFFSET UNITYSDK_OFFSET(0xB75C840)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_SKIP_OFFSET UNITYSDK_OFFSET(0xB75D4E0)
#define MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_START_OFFSET UNITYSDK_OFFSET(0xB75C830)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PTIKClip_TypeDefinitionIndex = 8661;

	class PTIKClip : public ::miHoYo::HYG::Performance::PTimelineClipBase
	{
	public:
		::System::String* targetActorName; // 0x28
		::System::Single lerpTime; // 0x30
		::miHoYo::HYG::Entities::LookAtCategory category; // 0x34
		::System::Boolean usePTLayer; // 0x38
		::System::Boolean usePosition; // 0x39
		::System::Boolean switchIK; // 0x3A
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 targetPosition; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP__CTOR_OFFSET))(this);
		}

		::System::Void SetTargetOfInterest(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::UnityEngine::Vector3 ED9FD92D0FB4EAA0, ::System::Single BDCDB88773321A98, ::miHoYo::HYG::Entities::LookAtTargetSourceType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Entities::LookAtTargetSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SETTARGETOFINTEREST_OFFSET))(this, EE32B1CCBFAD5A5B, ED9FD92D0FB4EAA0, BDCDB88773321A98, F001312809ED3B48);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_START_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_INIT_OFFSET))(this);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_INIT_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_START_OFFSET))(this);
		}

		::System::Void RemoveTargetOfInterest(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_REMOVETARGETOFINTEREST_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SKIP_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Skip()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP___IFIXBASEPROXY_SKIP_OFFSET))(this);
		}

		::System::Void SetTargetOfInterest_1(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::miHoYo::HYG::Entities::Entity A9EB0E1F6B0613AC, ::System::Single BDCDB88773321A98, ::miHoYo::HYG::Entities::LookAtTargetSourceType F001312809ED3B48)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::System::Single, ::miHoYo::HYG::Entities::LookAtTargetSourceType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_PTIKCLIP_SETTARGETOFINTEREST_1_OFFSET))(this, EE32B1CCBFAD5A5B, A9EB0E1F6B0613AC, BDCDB88773321A98, F001312809ED3B48);
		}
	};
}
