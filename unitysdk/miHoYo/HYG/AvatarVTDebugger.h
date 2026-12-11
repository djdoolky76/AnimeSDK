#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/TextureArrayVTStreamingInfo.h"

namespace UnityEngine { class Texture2DArray; }

#define MIHOYO_HYG_AVATARVTDEBUGGER_CLEARINVALIDVTS_OFFSET UNITYSDK_OFFSET(0xBE22480)
#define MIHOYO_HYG_AVATARVTDEBUGGER_CLEARREGISTEREDVTS_OFFSET UNITYSDK_OFFSET(0xBE226A0)
#define MIHOYO_HYG_AVATARVTDEBUGGER_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xBE221D0)
#define MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHDEBUGTEXTURE_OFFSET UNITYSDK_OFFSET(0xBE228C0)
#define MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHGLOBALSTATE_OFFSET UNITYSDK_OFFSET(0xBE22520)
#define MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHINVALIDVTS_OFFSET UNITYSDK_OFFSET(0xBE22AC0)
#define MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHREGISTEREDVTS_OFFSET UNITYSDK_OFFSET(0xBE22B60)
#define MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHVTMANAGERSTATS_OFFSET UNITYSDK_OFFSET(0xBE22800)
#define MIHOYO_HYG_AVATARVTDEBUGGER_SETGLOBALSTATE_OFFSET UNITYSDK_OFFSET(0xBE22310)
#define MIHOYO_HYG_AVATARVTDEBUGGER_SETVTMANAGERSTATE_OFFSET UNITYSDK_OFFSET(0xBE223E0)
#define MIHOYO_HYG_AVATARVTDEBUGGER_UPDATE_OFFSET UNITYSDK_OFFSET(0xBE22740)
#define MIHOYO_HYG_AVATARVTDEBUGGER__CTOR_OFFSET UNITYSDK_OFFSET(0xBE221B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int AvatarVTDebugger_TypeDefinitionIndex = 10857;

	class AvatarVTDebugger : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Double MB_DIV; // 0x0
		::System::Double streamingCurrentMemoryMB; // 0x20
		::System::Double streamingDesiredMemoryMB; // 0x28
		::System::Double streamingTargetMemoryMB; // 0x30
		::System::Boolean streamingActive; // 0x38
		::System::Byte _padding0[0x3];
		::System::Int32 streamingEntitiesPerFrame; // 0x3C
		::System::Single streamingMemoryBudgetMB; // 0x40
		::System::Boolean streamingDiscardUnusedMips; // 0x44
		::System::Byte _padding1[0x3];
		::System::Int32 registeredVTCount; // 0x48
		::System::Int32 activeLoadCount; // 0x4C
		::System::Int32 activeShrinkCount; // 0x50
		::System::Int32 activeUploadCount; // 0x54
		::Il2CppArray<::UnityEngine::Texture2DArray*>* registeredVTEntries; // 0x58
		::Il2CppArray<::UnityEngine::TextureArrayVTStreamingInfo>* invalidVTEntries; // 0x60
		::UnityEngine::Texture2DArray* debugTextureArray; // 0x68
		::System::Int32 vtInstanceId; // 0x70
		::System::Int16 vtMaxResolution; // 0x74
		::System::SByte vtMipCount; // 0x76
		::System::SByte vtLoadedMip; // 0x77
		::System::SByte vtLoadingMip; // 0x78
		::System::SByte vtTargetMip; // 0x79
		::System::SByte vtRequestedMip; // 0x7A
		::System::SByte vtDesiredMip; // 0x7B
		::System::Boolean vtHasActiveOp; // 0x7C
		::System::SByte vtPriority; // 0x7D
		::System::Boolean _initialized; // 0x7E

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_ONVALIDATE_OFFSET))(this);
		}

		::System::Void ClearInvalidVTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_CLEARINVALIDVTS_OFFSET))(this);
		}

		::System::Void RefreshGlobalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHGLOBALSTATE_OFFSET))(this);
		}

		::System::Void ClearRegisteredVTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_CLEARREGISTEREDVTS_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_UPDATE_OFFSET))(this);
		}

		::System::Void RefreshVTManagerStats()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHVTMANAGERSTATS_OFFSET))(this);
		}

		::System::Void SetGlobalState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_SETGLOBALSTATE_OFFSET))(this);
		}

		::System::Void RefreshInvalidVTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHINVALIDVTS_OFFSET))(this);
		}

		::System::Void RefreshRegisteredVTs()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHREGISTEREDVTS_OFFSET))(this);
		}

		::System::Void SetVTManagerState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_SETVTMANAGERSTATE_OFFSET))(this);
		}

		::System::Void RefreshDebugTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AVATARVTDEBUGGER_REFRESHDEBUGTEXTURE_OFFSET))(this);
		}
	};
}
