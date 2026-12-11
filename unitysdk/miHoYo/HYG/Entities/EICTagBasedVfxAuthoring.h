#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class TagVfxConfig; }

#define MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_DEFAULTVFXCONFIG_OFFSET UNITYSDK_OFFSET(0xC0B8D00)
#define MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC0B8CF0)
#define MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_TAGVFXCONFIGS_OFFSET UNITYSDK_OFFSET(0xC0B8D10)
#define MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC0B8B50)
#define MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC0B8C60)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICTagBasedVfxAuthoring_TypeDefinitionIndex = 11491;

	class EICTagBasedVfxAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TagVfxConfig*>* _tagVfxConfigs; // 0x10
		::miHoYo::HYG::Entities::TagVfxConfig* _defaultVfxConfig; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::TagVfxConfig* get_DefaultVfxConfig()
		{
			return ((::miHoYo::HYG::Entities::TagVfxConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_DEFAULTVFXCONFIG_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TagVfxConfig*>* get_TagVfxConfigs()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TagVfxConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICTAGBASEDVFXAUTHORING_GET_TAGVFXCONFIGS_OFFSET))(this);
		}
	};
}
