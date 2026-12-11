#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/Scripts/Config/ModelPreviewDataType.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_COPY_OFFSET UNITYSDK_OFFSET(0x9A9F0C0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_DEFCFG_OFFSET UNITYSDK_OFFSET(0x9A9EE90)
#define MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9A9EFB0)
#define MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x9A9EE80)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int AvatarReactPreviewData_TypeDefinitionIndex = 2233;

	class AvatarReactPreviewData : public ::System::Object
	{
	public:
		::miHoYo::HYG::GameplayTags::GameplayTag atlTag; // 0x10
		::UnityEngine::Vector3 posOffset; // 0x14
		::System::Single scale; // 0x20
		::UnityEngine::Vector3 objRotate; // 0x24
		::miHoYo::HYG::Scripts::Config::ModelPreviewDataType modelPreviewDataType; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA__CTOR_OFFSET))(this);
		}

		static ::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData* DefCfg(::System::Int32 F91819856C862CCF)
		{
			return ((::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_DEFCFG_OFFSET))(F91819856C862CCF);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData* Copy(::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData* E3A45E731979BD65)
		{
			return ((::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*(*)(::miHoYo::HYG::Scripts::Config::AvatarReactPreviewData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_AVATARREACTPREVIEWDATA_COPY_OFFSET))(E3A45E731979BD65);
		}
	};
}
