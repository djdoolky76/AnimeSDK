#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/OverheadHint/OverheadHintOrder.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class OverheadHintPoseOffset;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OVERHEADHINTSETTINGCFG_GETPOSEOFFSETCFG_OFFSET UNITYSDK_OFFSET(0xADD3030)
#define OVERHEADHINTSETTINGCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xADD3110)
#define OVERHEADHINTSETTINGCFG__CTOR_OFFSET UNITYSDK_OFFSET(0xADD3300)

inline static constexpr unsigned int OverheadHintSettingCfg_TypeDefinitionIndex = 5240;

class OverheadHintSettingCfg : public ::System::Object
{
public:
	::OverheadHintPoseOffset* npcMediumPoseOffset; // 0x10
	::OverheadHintPoseOffset* npcSmallPoseOffset; // 0x18
	::OverheadHintPoseOffset* npcBigPoseOffset; // 0x20
	::System::Collections::Generic::HashSet_1<::miHoYo::HYG::OverheadHint::OverheadHintOrder>* entityDitherShowHintOrderWhiteList; // 0x28
	::OverheadHintPoseOffset* playerPoseOffset; // 0x30
	::System::Single chatBubbleOverlapSnapThreshold; // 0x38
	::System::Single chatBubbleOverlapExtraSpacing; // 0x3C
	::System::Single chatBubbleOverlapStepY; // 0x40
	::DG::Tweening::Ease poseOffsetTransitionEase; // 0x44
	::System::Single poseOffsetTransitionDuration; // 0x48
	::System::Boolean enableChatBubbleSmoothOverlap; // 0x4C
	::System::Boolean chatBubbleOverlapUseFrames; // 0x4D
	::System::Byte _padding0[0x2];
	::System::Single chatBubbleOverlapDuration; // 0x50
	::System::Int32 chatBubbleOverlapEaseType; // 0x54
	::System::Int32 chatBubbleOverlapFrames; // 0x58
	::System::Single chatBubbleOverlapTolerance; // 0x5C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OVERHEADHINTSETTINGCFG__CTOR_OFFSET))(this);
	}

	::OverheadHintPoseOffset* GetPoseOffsetCfg(::AvatarShapType F0A924E90848D284)
	{
		return ((::OverheadHintPoseOffset*(*)(::PVOID, ::AvatarShapType))((::PBYTE)hIl2Cpp + OVERHEADHINTSETTINGCFG_GETPOSEOFFSETCFG_OFFSET))(this, F0A924E90848D284);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + OVERHEADHINTSETTINGCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
