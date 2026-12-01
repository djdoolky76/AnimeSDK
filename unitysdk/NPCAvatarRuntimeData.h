#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNpcAvatarGenericParams.h"
#include "unitysdk/FNpcAvatarGenericParams_AccessoryInfo.h"
#include "unitysdk/NPCAvatarMeshAssetsSO_FNpcAudioSettings.h"
#include "unitysdk/System/Object.h"

class NPCAvatarAudioAssetsSO;
class NPCAvatarMeshAssetsSO;
namespace Foundation::Unreal { class FGameplayTagQuery; }
namespace NPCCrowd::Avatar { class NPCAvatarGOReference; }
namespace NPCCrowd::Avatar { class NPCEmotionControl; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading { class CancellationTokenSource; }

#define NPCAVATARRUNTIMEDATA_CLEAN_OFFSET UNITYSDK_OFFSET(0xFBE2A90)
#define NPCAVATARRUNTIMEDATA_GET_CHATDITHER_OFFSET UNITYSDK_OFFSET(0xFBE2220)
#define NPCAVATARRUNTIMEDATA_GET_COLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0xFBE2210)
#define NPCAVATARRUNTIMEDATA_GET_ENABLEAUDIO_OFFSET UNITYSDK_OFFSET(0xFBE2230)
#define NPCAVATARRUNTIMEDATA_GET_ISFIXTAG_OFFSET UNITYSDK_OFFSET(0xFBE2240)
#define NPCAVATARRUNTIMEDATA_GET_STARTFADEOUT_OFFSET UNITYSDK_OFFSET(0xFBE2200)
#define NPCAVATARRUNTIMEDATA_REBUILDAUDIOANDGAMEPLAYTAGACTIONCACHE_OFFSET UNITYSDK_OFFSET(0xFBE2730)
#define NPCAVATARRUNTIMEDATA_RELEASEEMOTION_OFFSET UNITYSDK_OFFSET(0xFBE2A30)
#define NPCAVATARRUNTIMEDATA_SETCHATDITHER_OFFSET UNITYSDK_OFFSET(0xFBE2470)
#define NPCAVATARRUNTIMEDATA_SETCOLLISIONDITHER_OFFSET UNITYSDK_OFFSET(0xFBE23A0)
#define NPCAVATARRUNTIMEDATA_SETENABLEAUDIO_OFFSET UNITYSDK_OFFSET(0xFBE2540)
#define NPCAVATARRUNTIMEDATA_SETSTARTFADEOUT_OFFSET UNITYSDK_OFFSET(0xFBE22D0)
#define NPCAVATARRUNTIMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0xFBE2C90)

inline static constexpr unsigned int NPCAvatarRuntimeData_TypeDefinitionIndex = 53050;

class NPCAvatarRuntimeData : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* mergedGameplayTagMaskActions; // 0x10
	::System::Threading::CancellationTokenSource* avatarCts; // 0x18
	::NPCAvatarAudioAssetsSO* avatarAudioAssetSo; // 0x20
	::FNpcAvatarGenericParams avatarParams; // 0x28
	::System::Collections::Generic::List_1<::FNpcAvatarGenericParams_AccessoryInfo>* accessoryInfos; // 0xC8
	::NPCAvatarMeshAssetsSO* avatarAssetSo; // 0xD0
	::NPCCrowd::Avatar::NPCEmotionControl* emotionControl; // 0xD8
	::System::Collections::Generic::List_1<::System::Int32>* unionLogicTags; // 0xE0
	::NPCAvatarMeshAssetsSO_FNpcAudioSettings resolvedAudioSettings; // 0xE8
	::Foundation::Unreal::FGameplayTagQuery* whiteTagQuery; // 0x120
	::Foundation::Unreal::FGameplayTagQuery* blackTagQuery; // 0x128
	::NPCCrowd::Avatar::NPCAvatarGOReference* avatarGoRef; // 0x130
	::System::Int32 audioTagActionStartIndex; // 0x138
	::System::Int32 avatarParamsID; // 0x13C
	::System::Boolean isPathNpc; // 0x140
	::System::Boolean _chatDither; // 0x141
	::System::Boolean _collisionDither; // 0x142
	::System::Boolean shouldFadeOutOnDestroy; // 0x143
	::System::Boolean _enableAudio; // 0x144
	::System::Boolean _startFadeOut; // 0x145
	::System::Boolean shouldFadeInOnCreate; // 0x146
	::System::Byte _padding0[0x1];
	::System::Int32 populationID; // 0x148
	::System::Int32 avatarRandomLibID; // 0x14C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA__CTOR_OFFSET))(this);
	}

	::System::Boolean get_startFadeOut()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_GET_STARTFADEOUT_OFFSET))(this);
	}

	::System::Boolean get_collisionDither()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_GET_COLLISIONDITHER_OFFSET))(this);
	}

	::System::Boolean get_chatDither()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_GET_CHATDITHER_OFFSET))(this);
	}

	::System::Boolean get_enableAudio()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_GET_ENABLEAUDIO_OFFSET))(this);
	}

	::System::Boolean get_isFixTag()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_GET_ISFIXTAG_OFFSET))(this);
	}

	::System::Boolean SetStartFadeOut(::System::UInt32 entityId, ::System::Boolean value, ::System::Boolean forceDirty)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_SETSTARTFADEOUT_OFFSET))(this, entityId, value, forceDirty);
	}

	::System::Boolean SetCollisionDither(::System::UInt32 entityId, ::System::Boolean value, ::System::Boolean forceDirty)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_SETCOLLISIONDITHER_OFFSET))(this, entityId, value, forceDirty);
	}

	::System::Boolean SetChatDither(::System::UInt32 entityId, ::System::Boolean value, ::System::Boolean forceDirty)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_SETCHATDITHER_OFFSET))(this, entityId, value, forceDirty);
	}

	::System::Boolean SetEnableAudio(::System::UInt32 entityId, ::System::Boolean value, ::System::Boolean forceDirty)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_SETENABLEAUDIO_OFFSET))(this, entityId, value, forceDirty);
	}

	::System::Void RebuildAudioAndGameplayTagActionCache()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_REBUILDAUDIOANDGAMEPLAYTAGACTIONCACHE_OFFSET))(this);
	}

	::System::Void ReleaseEmotion()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_RELEASEEMOTION_OFFSET))(this);
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCAVATARRUNTIMEDATA_CLEAN_OFFSET))(this);
	}
};
