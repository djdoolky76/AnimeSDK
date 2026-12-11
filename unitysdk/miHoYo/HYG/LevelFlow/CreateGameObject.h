#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/LevelFlow/ClientCustomAction.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo { template <typename T> class AssetPicker_1; }

#define MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC51D110)
#define MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT_INVOKE_OFFSET UNITYSDK_OFFSET(0xC51CD30)
#define MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC51D100)

namespace miHoYo::HYG::LevelFlow
{
	inline static constexpr unsigned int CreateGameObject_TypeDefinitionIndex = 1387;

	class CreateGameObject : public ::miHoYo::HYG::LevelFlow::ClientCustomAction
	{
	public:
		::miHoYo::AssetPicker_1<::UnityEngine::GameObject*>* assetPicker; // 0x18
		::UnityEngine::Vector3 position; // 0x20
		::UnityEngine::Vector3 euler; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT__CTOR_OFFSET))(this);
		}

		::System::Void Invoke(::System::Action_1<::System::Int32>* B3D271288425E9AB)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Int32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT_INVOKE_OFFSET))(this, B3D271288425E9AB);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_LEVELFLOW_CREATEGAMEOBJECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
