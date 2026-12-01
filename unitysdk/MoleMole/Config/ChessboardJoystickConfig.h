#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3Int.h"
#include "unitysdk/UnityEngine/Vector4.h"

#define MOLEMOLE_CONFIG_CHESSBOARDJOYSTICKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1087BEC0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ChessboardJoystickConfig_TypeDefinitionIndex = 93646;

	class ChessboardJoystickConfig : public ::System::Object
	{
	public:
		::System::Single MaxMoveInterval; // 0x10
		::UnityEngine::Vector4 Angle; // 0x14
		::UnityEngine::Vector4 InsideDeadZonePercent; // 0x24
		::UnityEngine::Vector2 AnchorPosition; // 0x34
		::System::Boolean IsUseJoystick; // 0x3C
		::System::Boolean SafeAreaVisible; // 0x3D
		::System::Boolean IsFixedJoystick; // 0x3E
		::System::Byte _padding0[0x1];
		::System::Single OutsideDeadZonePercent; // 0x40
		::UnityEngine::Vector3Int DefaultSettingParam; // 0x44
		::UnityEngine::Vector4 Anchor; // 0x50
		::System::Single FixedFadeOutTime; // 0x60
		::UnityEngine::Vector4 SafeArea; // 0x64
		::System::Single FadeOutTime; // 0x74

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CHESSBOARDJOYSTICKCONFIG__CTOR_OFFSET))(this);
		}
	};
}
