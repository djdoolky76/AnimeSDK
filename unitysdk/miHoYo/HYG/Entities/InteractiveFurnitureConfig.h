#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0xAFFD9B0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_DEFAULTSTATETAG_OFFSET UNITYSDK_OFFSET(0xAFFDB20)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_DESC_OFFSET UNITYSDK_OFFSET(0xAFFDB70)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ISLINKED_OFFSET UNITYSDK_OFFSET(0xAFFDB30)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ISTEMPLATE_OFFSET UNITYSDK_OFFSET(0xAFFD9A0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ITEMANIMATIONDELAY_OFFSET UNITYSDK_OFFSET(0xAFFDB50)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_KEY_OFFSET UNITYSDK_OFFSET(0xAFFDBC0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_LINKEDCONFIGID_OFFSET UNITYSDK_OFFSET(0xAFFDB40)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_PLAYERANIMATIONDELAY_OFFSET UNITYSDK_OFFSET(0xAFFD980)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_PLAYERANIMATIONTAG_OFFSET UNITYSDK_OFFSET(0xAFFD970)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_SIMPLETAGS_OFFSET UNITYSDK_OFFSET(0xAFFD990)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFFD9C0)
#define MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xAFFDB60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractiveFurnitureConfig_TypeDefinitionIndex = 5836;

	class InteractiveFurnitureConfig : public ::System::Object
	{
	public:
		// static const ::System::UInt32 TemplateConfigIdThreshold = 0x3E8; // 0x0
		::System::UInt32 _configId; // 0x10
		::System::Byte _padding0[0x4];
		::System::String* _templateName; // 0x18
		::System::UInt32 _linkedConfigId; // 0x20
		::miHoYo::HYG::GameplayTags::GameplayTag _playerAnimationTag; // 0x24
		::System::Single _itemAnimationDelay; // 0x28
		::System::Single _playerAnimationDelay; // 0x2C
		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _simpleTags; // 0x30
		::miHoYo::HYG::GameplayTags::GameplayTag _defaultStateTag; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_PlayerAnimationTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_PLAYERANIMATIONTAG_OFFSET))(this);
		}

		::System::Single get_PlayerAnimationDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_PLAYERANIMATIONDELAY_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* get_SimpleTags()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_SIMPLETAGS_OFFSET))(this);
		}

		::System::Boolean get_IsTemplate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ISTEMPLATE_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::GameplayTags::GameplayTag get_DefaultStateTag()
		{
			return ((::miHoYo::HYG::GameplayTags::GameplayTag(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_DEFAULTSTATETAG_OFFSET))(this);
		}

		::System::Boolean get_IsLinked()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ISLINKED_OFFSET))(this);
		}

		::System::UInt32 get_LinkedConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_LINKEDCONFIGID_OFFSET))(this);
		}

		::System::Single get_ItemAnimationDelay()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_ITEMANIMATIONDELAY_OFFSET))(this);
		}

		::System::String* get_Desc()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_DESC_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTIVEFURNITURECONFIG_GET_KEY_OFFSET))(this);
		}
	};
}
