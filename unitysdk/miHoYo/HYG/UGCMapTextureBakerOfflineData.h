#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xB7D45E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCMapTextureBakerOfflineData_TypeDefinitionIndex = 8911;

	class UGCMapTextureBakerOfflineData : public ::UnityEngine::ScriptableObject
	{
	public:
		::UnityEngine::Texture2D* patchMapTexture; // 0x18
		::UnityEngine::Texture2D* neighborMapTexture; // 0x20
		::UnityEngine::Texture2D* oceanSDFTexture; // 0x28
		::UnityEngine::Texture2D* beachSDFTexture; // 0x30
		::UnityEngine::Vector2Int mapSize; // 0x38
		::UnityEngine::Vector3 neighbourMapCenterWorldPos; // 0x40
		::UnityEngine::Vector3 sdfCenterWorldPos; // 0x4C
		::UnityEngine::Vector2Int neighbourMapCenterGridPos; // 0x58
		::UnityEngine::Vector2Int sdfCenterGridPos; // 0x60
		::System::Int32 beachGradientDistance; // 0x68
		::System::Int32 oceanGradientDistance; // 0x6C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINEDATA__CTOR_OFFSET))(this);
		}
	};
}
