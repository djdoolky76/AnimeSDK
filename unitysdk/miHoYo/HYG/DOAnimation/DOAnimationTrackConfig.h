#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOActionTrackConfigBase.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DOAnimationContextBinder.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/DynamicMask.h"
#include "unitysdk/miHoYo/HYG/DOAnimation/MultiDynamicMask.h"
#include "unitysdk/miHoYo/HYG/MaskOption.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class LinkedLayerBlendOverride; }
namespace miHoYo::HYG::DOAnimation { class MdbPartOption; }
namespace miHoYo::HYG::DOAnimation { class MeshSpaceRotationOverrideConfig; }
namespace miHoYo::HYG::DOAnimation { class PerBoneMaskOverride; }

#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_COPY_OFFSET UNITYSDK_OFFSET(0xA071C60)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_CREATELINKEDLAYERBLENDOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA0727F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_CREATEPERBONEMASKOVERRIDE_OFFSET UNITYSDK_OFFSET(0xA072950)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_DURATION_OFFSET UNITYSDK_OFFSET(0xA0724F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_GET_LAYERINDEX_OFFSET UNITYSDK_OFFSET(0xA0727A0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_HASANYMDBDISABLECONFIG_OFFSET UNITYSDK_OFFSET(0xA070DA0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA071750)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_ISLOOP_OFFSET UNITYSDK_OFFSET(0xA070D00)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_ONUSEMULTIDYNAMICMASKCHANGED_OFFSET UNITYSDK_OFFSET(0xA072590)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_REFRESHMULTIDYNAMICMASKFROMCATALOG_OFFSET UNITYSDK_OFFSET(0xA0728B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_START_OFFSET UNITYSDK_OFFSET(0xA0716B0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_SYNCMULTIDYNAMICMASKFROMCATALOG_OFFSET UNITYSDK_OFFSET(0xA072630)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_VALID_OFFSET UNITYSDK_OFFSET(0xA0715F0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xA070FF0)
#define MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA0727E0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int DOAnimationTrackConfig_TypeDefinitionIndex = 2497;

	class DOAnimationTrackConfig : public ::miHoYo::HYG::DOAnimation::DOActionTrackConfigBase
	{
	public:
		::miHoYo::HYG::DOAnimation::MultiDynamicMask multiDynamicMask; // 0x28
		::System::String* rightHandIKBoneName; // 0x30
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerBodysuit; // 0x38
		::miHoYo::HYG::DOAnimation::MdbPartOption* npcLower; // 0x40
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::MeshSpaceRotationOverrideConfig*>* meshSpaceRotationOverrides; // 0x48
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerUpper; // 0x50
		::System::String* binderString; // 0x58
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerHair; // 0x60
		::System::String* leftHandIKBoneName; // 0x68
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerBackDecor; // 0x70
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::LinkedLayerBlendOverride*>* linkedLayerBlendOverrides; // 0x78
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerHandheld; // 0x80
		::System::String* layerName; // 0x88
		::miHoYo::HYG::DOAnimation::MdbPartOption* playerLower; // 0x90
		::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*>* perBoneMaskOverrides; // 0x98
		::miHoYo::HYG::DOAnimation::MdbPartOption* npcBodysuit; // 0xA0
		::miHoYo::HYG::DOAnimation::MdbPartOption* npcUpper; // 0xA8
		::System::Single leftHandIKFadeOutTime; // 0xB0
		::System::Boolean useDynamicMask; // 0xB4
		::System::Boolean leftHandIKPositionOnly; // 0xB5
		::System::Boolean meshSpaceBlend; // 0xB6
		::System::Boolean isAdditive; // 0xB7
		::System::Boolean npcExclusiveAnim; // 0xB8
		::System::Boolean useRightHandIK; // 0xB9
		::System::Boolean leftHandIKHasBakedOffset; // 0xBA
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 rightHandIKLocalPosition; // 0xBC
		::System::Single rightHandIKFadeInTime; // 0xC8
		::System::Boolean rightHandIKHasBakedOffset; // 0xCC
		::System::Boolean npcExclusiveEar; // 0xCD
		::System::Boolean rightHandIKPositionOnly; // 0xCE
		::System::Boolean hairOnlyMDB; // 0xCF
		::UnityEngine::Quaternion leftHandIKLocalRotation; // 0xD0
		::UnityEngine::Quaternion rightHandIKLocalRotation; // 0xE0
		::System::Single rightHandIKFadeOutTime; // 0xF0
		::System::Single leftHandIKFadeInTime; // 0xF4
		::System::Boolean disableMDB; // 0xF8
		::System::Boolean useStringAsBinder; // 0xF9
		::System::Boolean npcExclusiveHair; // 0xFA
		::System::Boolean playByRemote; // 0xFB
		::System::Single defaultBoneWeightScale; // 0xFC
		::miHoYo::HYG::DOAnimation::DOAnimationContextBinder binder; // 0x100
		::System::Single mdbDisableLerpTime; // 0x104
		::miHoYo::HYG::DOAnimation::DynamicMask dynamicMask; // 0x108
		::miHoYo::HYG::MaskOption maskOption; // 0x110
		::UnityEngine::Vector3 leftHandIKLocalPosition; // 0x114
		::System::Boolean playByAuthority; // 0x120
		::System::Boolean useMultiDynamicMask; // 0x121
		::System::Boolean usePerBoneMask; // 0x122
		::System::Boolean useLinkedLayerBlend; // 0x123
		::System::Single mdbLerpTime; // 0x124
		::System::Boolean npcExclusiveCloth; // 0x128
		::System::Boolean useLeftHandIK; // 0x129
		::System::Boolean isMainTrackWithBinderString; // 0x12A
		::System::Boolean npcExclusiveTail; // 0x12B

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG__CTOR_OFFSET))(this);
		}

		::System::Boolean IsLoop()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_ISLOOP_OFFSET))(this);
		}

		::System::Boolean HasAnyMdbDisableConfig()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_HASANYMDBDISABLECONFIG_OFFSET))(this);
		}

		::System::Boolean Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_VALID_OFFSET))(this);
		}

		::System::Single Start()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_START_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::DOAnimation::DOAnimationTrackConfig* Copy()
		{
			return ((::miHoYo::HYG::DOAnimation::DOAnimationTrackConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_COPY_OFFSET))(this);
		}

		::System::Single Duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_DURATION_OFFSET))(this);
		}

		::System::Void OnUseMultiDynamicMaskChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_ONUSEMULTIDYNAMICMASKCHANGED_OFFSET))(this);
		}

		::System::Int32 get_LayerIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_GET_LAYERINDEX_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void SyncMultiDynamicMaskFromCatalog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_SYNCMULTIDYNAMICMASKFROMCATALOG_OFFSET))(this);
		}

		static ::miHoYo::HYG::DOAnimation::LinkedLayerBlendOverride* CreateLinkedLayerBlendOverride()
		{
			return ((::miHoYo::HYG::DOAnimation::LinkedLayerBlendOverride*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_CREATELINKEDLAYERBLENDOVERRIDE_OFFSET))();
		}

		::System::Void RefreshMultiDynamicMaskFromCatalog()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_REFRESHMULTIDYNAMICMASKFROMCATALOG_OFFSET))(this);
		}

		static ::miHoYo::HYG::DOAnimation::PerBoneMaskOverride* CreatePerBoneMaskOverride()
		{
			return ((::miHoYo::HYG::DOAnimation::PerBoneMaskOverride*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_DOANIMATIONTRACKCONFIG_CREATEPERBONEMASKOVERRIDE_OFFSET))();
		}
	};
}
