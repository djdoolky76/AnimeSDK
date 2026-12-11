#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayAbilities/GameplayAbilityName.h"
#include "unitysdk/miHoYo/HYG/Performance/PerformActionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E4730)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF_INVOKE_OFFSET UNITYSDK_OFFSET(0xA1E43D0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1E4860)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF__CTOR_OFFSET UNITYSDK_OFFSET(0xA1E48E0)
#define MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA1E48D0)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int Avatar_ShowOff_TypeDefinitionIndex = 24147;

	class Avatar_ShowOff : public ::miHoYo::HYG::Performance::PerformActionBase
	{
	public:
		static ::miHoYo::HYG::GameplayAbilities::GameplayAbilityName* StaticGet_NpcShowOffAbility()
		{
			return (::miHoYo::HYG::GameplayAbilities::GameplayAbilityName*)Il2CppClass::FromTypeDefinitionIndex(Avatar_ShowOff_TypeDefinitionIndex)->GetStaticField(0x9FE0, 2);
		}
		::System::String* actorName; // 0x20
		::System::UInt32 itemConfigId; // 0x28
		::System::Single duration; // 0x2C
		::System::Single scale; // 0x30
		::System::Boolean isSPColor; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_AVATAR_SHOWOFF___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
