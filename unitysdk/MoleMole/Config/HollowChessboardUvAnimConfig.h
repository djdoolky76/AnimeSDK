#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/UVAnimType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

class KKALNKGHAKC;
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG_CHESSBOARDUVANIMDEBUGTEST0_OFFSET UNITYSDK_OFFSET(0x1D8A1340)
#define MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG_CREATEUVANIMPARAMS_OFFSET UNITYSDK_OFFSET(0x1D8A11B0)
#define MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1D8A1460)

namespace MoleMole::Config
{
	inline static constexpr unsigned int HollowChessboardUvAnimConfig_TypeDefinitionIndex = 86529;

	class HollowChessboardUvAnimConfig : public ::System::Object
	{
	public:
		::UnityEngine::AnimationCurve* offsetXCurve; // 0x10
		::UnityEngine::AnimationCurve* offsetYCurve; // 0x18
		::UnityEngine::AnimationCurve* yCurve; // 0x20
		::UnityEngine::AnimationCurve* xCurve; // 0x28
		::System::Single offsetXDuration; // 0x30
		::System::Single yDuration; // 0x34
		::System::Single offsetYDuration; // 0x38
		::MoleMole::HollowChessboard::UVAnimType AnimType; // 0x3C
		::System::Single xDuration; // 0x40
		::UnityEngine::Vector2 Anchor; // 0x44

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG__CTOR_OFFSET))(this);
		}

		::KKALNKGHAKC* CreateUVAnimParams()
		{
			return ((::KKALNKGHAKC*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG_CREATEUVANIMPARAMS_OFFSET))(this);
		}

		::System::Void ChessboardUvAnimDebugTest0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_HOLLOWCHESSBOARDUVANIMCONFIG_CHESSBOARDUVANIMDEBUGTEST0_OFFSET))(this);
		}
	};
}
