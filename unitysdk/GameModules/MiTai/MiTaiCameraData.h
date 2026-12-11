#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GAMEMODULES_MITAI_MITAICAMERADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xCED7AC0)

namespace GameModules::MiTai
{
	inline static constexpr unsigned int MiTaiCameraData_TypeDefinitionIndex = 16682;

	class MiTaiCameraData : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 walkCameraLocalPos; // 0x10
		::UnityEngine::Vector3 walkCameraLookLocalPos; // 0x1C
		::UnityEngine::Vector3 standCameraLocalPos; // 0x28
		::UnityEngine::Vector3 standCameraLookLocalPos; // 0x34
		::UnityEngine::Vector3 showCameraStartLocalPos; // 0x40
		::UnityEngine::Vector3 showCameraEndLocalPos; // 0x4C
		::UnityEngine::Vector3 showCameraLookLocalPos; // 0x58
		::System::Single showTime; // 0x64
		::UnityEngine::Vector3 resultLocalPos; // 0x68
		::UnityEngine::Vector3 resultCameraLookLocalPos; // 0x74
		::System::Single resultTime; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GAMEMODULES_MITAI_MITAICAMERADATA__CTOR_OFFSET))(this);
		}
	};
}
