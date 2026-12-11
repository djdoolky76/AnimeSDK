#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/HumanBodyBones.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_CLOTHDETECTION_BONECOLLISION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBBC3130)
#define MIHOYO_HYG_ENTITIES_CLOTHDETECTION_BONECOLLISION__CTOR_OFFSET UNITYSDK_OFFSET(0xBBC3270)

namespace miHoYo::HYG::Entities::ClothDetection
{
	inline static constexpr unsigned int BoneCollision_TypeDefinitionIndex = 10227;

	class BoneCollision : public ::System::Object
	{
	public:
		::UnityEngine::HumanBodyBones bone; // 0x10
		::UnityEngine::Vector3 start; // 0x14
		::UnityEngine::Vector3 end; // 0x20
		::System::Single radius; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHDETECTION_BONECOLLISION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CLOTHDETECTION_BONECOLLISION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
