#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

#define MIHOYO_HYG_ENTITIES_TUTUCARDCFG_CREATEDEFAULT_OFFSET UNITYSDK_OFFSET(0x8D690B0)
#define MIHOYO_HYG_ENTITIES_TUTUCARDCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D68B10)
#define MIHOYO_HYG_ENTITIES_TUTUCARDCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8D691F0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TuTuCardCfg_TypeDefinitionIndex = 21184;

	class TuTuCardCfg : public ::System::Object
	{
	public:
		::UnityEngine::Vector3 topCardAngle; // 0x10
		::UnityEngine::Vector3 tablePosBias; // 0x1C
		::System::Single cardScale; // 0x28
		::System::Single flyToPlayerMaxVel; // 0x2C
		::System::Single flyToPlayerDuration; // 0x30
		::System::Single selfStopDis; // 0x34
		::System::Single otherStopDis; // 0x38
		::System::Single selfStopHeight; // 0x3C
		::System::Single otherStopHeight; // 0x40
		::UnityEngine::Vector3 stopAngle; // 0x44
		::System::Single multiAcc; // 0x50
		::DG::Tweening::Ease curveDrawFly; // 0x54
		::System::Single otherHandCardHeight; // 0x58
		::System::Single handOtherCardDis; // 0x5C
		::System::Single handSelfCardDis; // 0x60
		::System::Single handCardHeight; // 0x64
		::System::Single otherTurnHandCardDis; // 0x68
		::System::Single otherTurnHandCardHeight; // 0x6C
		::System::Single turnLiftHeight; // 0x70
		::System::Single turnLiftDuration; // 0x74
		::System::Single insertMaxVel; // 0x78
		::System::Single handCardAngleDiff; // 0x7C
		::UnityEngine::Vector3 handCardAngleOffset; // 0x80
		::System::Single handSpacingMax; // 0x8C
		::System::Single handSpacingMin; // 0x90
		::System::Single handCardStackDis; // 0x94
		::System::Int32 handSpacingDecayCount; // 0x98
		::System::Single rearrangeDuration; // 0x9C
		::DG::Tweening::Ease curveRearrange; // 0xA0
		::System::Single insertDuration; // 0xA4
		::DG::Tweening::Ease curveInsert; // 0xA8
		::System::Single hoverLiftHeight; // 0xAC
		::System::Single hoverLiftDuration; // 0xB0
		::System::Single selectLiftDis; // 0xB4
		::System::Single playCardCheckHeight; // 0xB8
		::System::Single selectLiftDuration; // 0xBC
		::System::Single playCardLiftDuration; // 0xC0
		::System::Single playCardLiftDis; // 0xC4
		::System::Single playConfirmTimeout; // 0xC8
		::System::Single playCardMoveDuration; // 0xCC
		::System::Single playCardRotateDuration; // 0xD0
		::UnityEngine::Vector3 topCardPosBias; // 0xD4
		::System::Single shakeDis; // 0xE0
		::System::Single playCardHeight; // 0xE4
		::System::Single playCardScale; // 0xE8
		::System::Single playCardScaleDuration; // 0xEC
		::DG::Tweening::Ease curvePlayCard; // 0xF0
		::UnityEngine::Vector3 vfxHeight; // 0xF4
		::System::Single vfxShowDuration; // 0x100
		::UnityEngine::Vector3 changeColVfxOffset; // 0x104
		::UnityEngine::Vector3 dirVfxHeight; // 0x110
		::System::Single dirVfxAngle; // 0x11C
		::System::Single dirVfxDuration; // 0x120
		::System::Single cardSelectVfxFadeTime; // 0x124
		::System::Single turnArrowRotDuration; // 0x128
		::DG::Tweening::Ease turnArrowRotEase; // 0x12C
		::System::Single lastCardReactionDelay; // 0x130
		::System::Int32 stackCardCnt; // 0x134
		::System::Single stackDiffHeight; // 0x138
		::UnityEngine::Vector3 stackPosOffset; // 0x13C
		::System::Single ditherProximityDistance; // 0x148
		::System::Single ditherProximityLerpTime; // 0x14C
		::System::Single poolPreloadDistance; // 0x150
		::System::Single poolUnloadDistance; // 0x154
		::System::Single poolUnloadDelay; // 0x158
		::System::Int32 selectOnCancelMaxFrames; // 0x15C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUCARDCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUCARDCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		static ::miHoYo::HYG::Entities::TuTuCardCfg* CreateDefault()
		{
			return ((::miHoYo::HYG::Entities::TuTuCardCfg*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TUTUCARDCFG_CREATEDEFAULT_OFFSET))();
		}
	};
}
