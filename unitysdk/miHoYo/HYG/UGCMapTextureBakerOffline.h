#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace miHoYo::HYG { class UGCMapTextureBakerOfflineData; }

#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GETPLAYERPOS_OFFSET UNITYSDK_OFFSET(0xB727E00)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GET_CURRENTSDFCENTERGRIDPOS_OFFSET UNITYSDK_OFFSET(0xB728170)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GET_PLAYERPOS_OFFSET UNITYSDK_OFFSET(0xB728180)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB7280D0)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xB727FC0)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB727A90)
#define MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE__CTOR_OFFSET UNITYSDK_OFFSET(0xB7280B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UGCMapTextureBakerOffline_TypeDefinitionIndex = 8584;

	class UGCMapTextureBakerOffline : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Int32 NEIGHBOUR_MAP_SIZE = 0x100; // 0x0
		::miHoYo::HYG::UGCMapTextureBakerOfflineData* data; // 0x20
		::System::Int32 _mapWidth; // 0x28
		::System::Int32 _mapHeight; // 0x2C
		::UnityEngine::Vector2Int _playerSnapGridPos; // 0x30
		::UnityEngine::Vector2Int _playerGridPos; // 0x38
		::UnityEngine::Vector3 _playerPos; // 0x40
		::UnityEngine::Vector2Int _currentSDFCenterGridPos; // 0x4C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_ONENABLE_OFFSET))(this);
		}

		::System::Void GetPlayerPos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GETPLAYERPOS_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_ONDISABLE_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_LATEUPDATE_OFFSET))(this);
		}

		::UnityEngine::Vector2Int get_currentSDFCenterGridPos()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GET_CURRENTSDFCENTERGRIDPOS_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_playerPos()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UGCMAPTEXTUREBAKEROFFLINE_GET_PLAYERPOS_OFFSET))(this);
		}
	};
}
