#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAuthoring.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System { class Type; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET UNITYSDK_OFFSET(0xABB3B70)
#define MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABB3B80)
#define MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING__CTOR_OFFSET UNITYSDK_OFFSET(0xABB3D70)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EICVfxTileAuthoring_TypeDefinitionIndex = 4420;

	class EICVfxTileAuthoring : public ::miHoYo::HYG::Entities::EntityAuthoring
	{
	public:
		::System::String* SocketName; // 0x10
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* VfxAssetPath; // 0x18
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* ExtraVfxAssetPath; // 0x20
		::System::Boolean RespondToEventAutoPlay; // 0x28
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 EffectScale; // 0x2C
		::UnityEngine::Vector3 ExtraEffectEuler; // 0x38
		::UnityEngine::Vector3 EffectEuler; // 0x44
		::UnityEngine::Vector3 TriggerSize; // 0x50
		::UnityEngine::Vector3 EffectOffset; // 0x5C
		::UnityEngine::Vector3 ExtraEffectOffset; // 0x68

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING__CTOR_OFFSET))(this);
		}

		::System::Type* get_EntityInterfaceType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING_GET_ENTITYINTERFACETYPE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_EICVFXTILEAUTHORING_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
