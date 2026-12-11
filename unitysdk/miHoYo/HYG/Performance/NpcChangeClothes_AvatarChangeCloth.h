#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_CHANGECLOTH_OFFSET UNITYSDK_OFFSET(0xC6B6A80)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B6D80)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_INVOKE_OFFSET UNITYSDK_OFFSET(0xC6B6530)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH__CTOR_OFFSET UNITYSDK_OFFSET(0xC6B6F00)
#define MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC6B6F90)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int NpcChangeClothes_AvatarChangeCloth_TypeDefinitionIndex = 13785;

	class NpcChangeClothes_AvatarChangeCloth : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* ownerGuid; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* wearable; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* isPutOn; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* Save; // 0x38
		::System::Boolean withPerform; // 0x40
		::System::Boolean compatibleFakeActor; // 0x41
		::System::Byte _padding0[0x6];
		::System::String* performActorKey; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		static ::System::Void ChangeCloth(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::UInt32 F4B0A30B79BC172B, ::System::Boolean A004D7B687E93020, ::System::Boolean F5802A4A76514558, ::System::Boolean F5EF3B0674D117C8)
		{
			return ((::System::Void(*)(::miHoYo::HYG::Entities::Entity, ::System::UInt32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_CHANGECLOTH_OFFSET))(EE32B1CCBFAD5A5B, F4B0A30B79BC172B, A004D7B687E93020, F5802A4A76514558, F5EF3B0674D117C8);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_NPCCHANGECLOTHES_AVATARCHANGECLOTH___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
