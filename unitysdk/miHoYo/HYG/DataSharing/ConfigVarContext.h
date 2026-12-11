#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0xA286B40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_CREATEBLANK_OFFSET UNITYSDK_OFFSET(0xA286E60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0xA286C40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xA286C70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_SCENE_OFFSET UNITYSDK_OFFSET(0xA286F50)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA286D60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_RESET_OFFSET UNITYSDK_OFFSET(0xA286F60)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_SET_OWNERENTITY_OFFSET UNITYSDK_OFFSET(0xA286F10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_SET_SCENE_OFFSET UNITYSDK_OFFSET(0xA286C30)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0xA286B30)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarContext_TypeDefinitionIndex = 24358;

	class ConfigVarContext : public ::System::Object
	{
	public:
		static ::miHoYo::HYG::DataSharing::ConfigVarContext** StaticGet__default()
		{
			return (::miHoYo::HYG::DataSharing::ConfigVarContext**)Il2CppClass::FromTypeDefinitionIndex(ConfigVarContext_TypeDefinitionIndex)->GetStaticField(0xA038, 2);
		}
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x10
		::System::UInt64 ownerGuid; // 0x18
		::System::UInt32 blackboardId; // 0x20
		::System::Int32 interactionSlotId; // 0x24
		::System::UInt32 configId; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 operatorGuid; // 0x30
		::System::UInt64 aiPerceptionConditionGuid; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT__CTOR_OFFSET))(this);
		}

		::System::Void CopyTo(::miHoYo::HYG::DataSharing::ConfigVarContext* A096B8638B8E9B9C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_COPYTO_OFFSET))(this, A096B8638B8E9B9C);
		}

		static ::miHoYo::HYG::DataSharing::ConfigVarContext* get_Default()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_DEFAULT_OFFSET))();
		}

		::miHoYo::HYG::Entities::Entity get_OwnerEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_OWNERENTITY_OFFSET))(this);
		}

		::System::Void set_scene(::miHoYo::HYG::GameSceneAccessor E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_SET_SCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DataSharing::ConfigVarContext* CreateBlank()
		{
			return ((::miHoYo::HYG::DataSharing::ConfigVarContext*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_CREATEBLANK_OFFSET))(this);
		}

		::System::Void set_OwnerEntity(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_SET_OWNERENTITY_OFFSET))(this, E195662459BB85EA);
		}

		::miHoYo::HYG::GameSceneAccessor get_scene()
		{
			return ((::miHoYo::HYG::GameSceneAccessor(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_GET_SCENE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCONTEXT_RESET_OFFSET))(this);
		}
	};
}
