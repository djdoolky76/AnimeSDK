#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }

#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_BASEATLTAG_OFFSET UNITYSDK_OFFSET(0xCC5D870)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_DESC_OFFSET UNITYSDK_OFFSET(0xCC5D820)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_KEY_OFFSET UNITYSDK_OFFSET(0xCC5D7F0)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_TARGETATLTAG_OFFSET UNITYSDK_OFFSET(0xCC5D670)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_TARGETCONFIGID_OFFSET UNITYSDK_OFFSET(0xCC5D680)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERATLTAG_OFFSET UNITYSDK_OFFSET(0xCC5D7D0)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERAVATARTYPE_OFFSET UNITYSDK_OFFSET(0xCC5D810)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERCONFIGID_OFFSET UNITYSDK_OFFSET(0xCC5D660)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCC5D690)
#define MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5D7E0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int ATLTagVariantEntry_TypeDefinitionIndex = 15780;

	class ATLTagVariantEntry : public ::System::Object
	{
	public:
		::System::UInt32 _id; // 0x10
		::miHoYo::HYG::GameplayTags::GameplayTag _baseAtlTag; // 0x14
		::AvatarType _userAvatarType; // 0x18
		::System::UInt32 _userConfigId; // 0x1C
		::System::UInt32 _targetConfigId; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag _userAtlTag; // 0x24
		::miHoYo::HYG::GameplayTags::GameplayTag _targetAtlTag; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY__CTOR_OFFSET))(this);
		}

		::System::UInt32 get_UserConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERCONFIGID_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_TargetAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_TARGETATLTAG_OFFSET))(this);
		}

		::System::UInt32 get_TargetConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_TARGETCONFIGID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_UserAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERATLTAG_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_KEY_OFFSET))(this);
		}

		::AvatarType get_UserAvatarType()
		{
			return ((::AvatarType(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_USERAVATARTYPE_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_DESC_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_BaseAtlTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_ATLTAGVARIANTENTRY_GET_BASEATLTAG_OFFSET))(this);
		}
	};
}
