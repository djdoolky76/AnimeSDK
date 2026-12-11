#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x87549C0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_INVOKE_OFFSET UNITYSDK_OFFSET(0x8753F90)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_TRYGETSOCKETTRANSFORM_OFFSET UNITYSDK_OFFSET(0x87544D0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0x8754B00)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8754B90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_TryInteract_TypeDefinitionIndex = 19182;

	class Avatar_TryInteract : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::System::String* actorKey; // 0x20
		::System::String* entityActorKey; // 0x28
		::miHoYo::HYG::GameplayTags::GameplayTag interactionTag; // 0x30
		::System::Int32 slotId; // 0x34
		::System::Boolean immediately; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Boolean TryGetSocketTransform(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::String* EEA3E2B889B6419D, ::miHoYo::HYG::HTransform& FC109E6EB61D841E)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::Entities::Entity, ::System::String*, ::miHoYo::HYG::HTransform&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_TRYGETSOCKETTRANSFORM_OFFSET))(EE32B1CCBFAD5A5B, EEA3E2B889B6419D, FC109E6EB61D841E);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_TRYINTERACT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
