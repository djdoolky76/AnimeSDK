#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xC4DAD10)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_SNOWMANASSEMBLEVFXPICKER_OFFSET UNITYSDK_OFFSET(0xC4DAE80)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_SPAWNEDASSPECIALVFXPICKER_OFFSET UNITYSDK_OFFSET(0xC4DAE90)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC4DAD40)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_SET_SNOWMANASSEMBLEVFXPICKER_OFFSET UNITYSDK_OFFSET(0xC4DAD30)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_SET_SPAWNEDASSPECIALVFXPICKER_OFFSET UNITYSDK_OFFSET(0xC4DAD20)
#define MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xC4DAE50)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICSnowmanAuthoring_TypeDefinitionIndex = 13150;

	class EICSnowmanAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _SpawnedAsSpecialVfxPicker_k__BackingField; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* _SnowmanAssembleVfxPicker_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void set_SpawnedAsSpecialVfxPicker(::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_SET_SPAWNEDASSPECIALVFXPICKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SnowmanAssembleVfxPicker(::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_SET_SNOWMANASSEMBLEVFXPICKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* get_SnowmanAssembleVfxPicker()
		{
			return ((::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_SNOWMANASSEMBLEVFXPICKER_OFFSET))(this);
		}

		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* get_SpawnedAsSpecialVfxPicker()
		{
			return ((::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICSNOWMANAUTHORING_GET_SPAWNEDASSPECIALVFXPICKER_OFFSET))(this);
		}
	};
}
