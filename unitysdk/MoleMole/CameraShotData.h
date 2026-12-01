#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/GBGEAINAGLI.h"
#include "unitysdk/MoleMole/CameraShotData_FPPPDDDBBID.h"
#include "unitysdk/MoleMole/CameraShotData_INPICNDHHBP.h"
#include "unitysdk/MoleMole/CameraShotData_NIEIDNJLLEJ.h"
#include "unitysdk/MoleMole/CameraShotData_OCCHLFMHMPH.h"
#include "unitysdk/MoleMole/CameraShotData_ShotAttachOffsetData.h"
#include "unitysdk/PipelineCamera/WorldBasicCameraDataDeltaFlag.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class AnimationCurve; }

#define MOLEMOLE_CAMERASHOTDATA_AFLDMKGDCAN_OFFSET UNITYSDK_OFFSET(0x12578D20)
#define MOLEMOLE_CAMERASHOTDATA_CFDMOIEMILI_OFFSET UNITYSDK_OFFSET(0x12578E20)
#define MOLEMOLE_CAMERASHOTDATA_CJCHMDLKIJP_OFFSET UNITYSDK_OFFSET(0x12578F10)
#define MOLEMOLE_CAMERASHOTDATA_FKMFPJBKEBC_OFFSET UNITYSDK_OFFSET(0x12578F90)
#define MOLEMOLE_CAMERASHOTDATA_GDNLGIOMLKA_OFFSET UNITYSDK_OFFSET(0x12578E90)
#define MOLEMOLE_CAMERASHOTDATA_GET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x12578B50)
#define MOLEMOLE_CAMERASHOTDATA_GET_APPLYENTITYTIMESCALE_OFFSET UNITYSDK_OFFSET(0x12578BA0)
#define MOLEMOLE_CAMERASHOTDATA_GET_BLENDDEFINITIONENTER_OFFSET UNITYSDK_OFFSET(0x12578BF0)
#define MOLEMOLE_CAMERASHOTDATA_GET_BLENDDEFINITIONEXIT_OFFSET UNITYSDK_OFFSET(0x12578C00)
#define MOLEMOLE_CAMERASHOTDATA_GET_CINEPREFABPATH_OFFSET UNITYSDK_OFFSET(0x12578B10)
#define MOLEMOLE_CAMERASHOTDATA_GET_DURATIONBYEVENT_OFFSET UNITYSDK_OFFSET(0x12578B80)
#define MOLEMOLE_CAMERASHOTDATA_GET_DURATION_OFFSET UNITYSDK_OFFSET(0x12578B70)
#define MOLEMOLE_CAMERASHOTDATA_GET_FOLLOWROOTROT_OFFSET UNITYSDK_OFFSET(0x12578BD0)
#define MOLEMOLE_CAMERASHOTDATA_GET_INGORECAMCOLLIDERDETECT_OFFSET UNITYSDK_OFFSET(0x12578BB0)
#define MOLEMOLE_CAMERASHOTDATA_GET_INGORETIMESCALE_OFFSET UNITYSDK_OFFSET(0x12578B90)
#define MOLEMOLE_CAMERASHOTDATA_GET_LOOKATTYPE_OFFSET UNITYSDK_OFFSET(0x12578BE0)
#define MOLEMOLE_CAMERASHOTDATA_GET_LOOPINITTIME_OFFSET UNITYSDK_OFFSET(0x12578B60)
#define MOLEMOLE_CAMERASHOTDATA_GET_PARENTTYPE_OFFSET UNITYSDK_OFFSET(0x12578BC0)
#define MOLEMOLE_CAMERASHOTDATA_GET_SKIPBANNERFADEIN_OFFSET UNITYSDK_OFFSET(0x12578B30)
#define MOLEMOLE_CAMERASHOTDATA_GET_USEBANNER_OFFSET UNITYSDK_OFFSET(0x12578B20)
#define MOLEMOLE_CAMERASHOTDATA_GET_VIDEOTYPE_OFFSET UNITYSDK_OFFSET(0x12578B40)
#define MOLEMOLE_CAMERASHOTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x12578C10)

namespace MoleMole
{
	inline static constexpr unsigned int CameraShotData_TypeDefinitionIndex = 51397;

	class CameraShotData : public ::System::Object
	{
	public:
		::System::String* _cinePrefab; // 0x10
		::System::Single cameraPlanNearClipping; // 0x18
		::System::Single cameraPlanFarClipping; // 0x1C
		::System::Boolean _useBanner; // 0x20
		::System::Boolean _skipBannerFadeIn; // 0x21
		::System::Byte _padding0[0x2];
		::GBGEAINAGLI _videoType; // 0x24
		::MoleMole::CameraShotData_OCCHLFMHMPH _addType; // 0x28
		::MoleMole::CameraShotData_FPPPDDDBBID playWarpMode; // 0x2C
		::System::Single _loopInitTime; // 0x30
		::System::Single startPolarAngle; // 0x34
		::System::Single _duration; // 0x38
		::System::Boolean _ingoreTimeScale; // 0x3C
		::System::Boolean _applyEntityTimeScale; // 0x3D
		::System::Boolean _ingoreCamColliderDetect; // 0x3E
		::System::Boolean EnableCameraShake; // 0x3F
		::System::Boolean LightDirectionFromCamera; // 0x40
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* LightDirectionFromCameraCurve; // 0x48
		::System::Boolean IsAllowQTEPass; // 0x50
		::System::Byte _padding2[0x7];
		::System::String* AllowQTEPassTag; // 0x58
		::System::Boolean IsAllowSwitchAvatarInterrupt; // 0x60
		::System::Boolean IsAllowLevelEndPerformInterrupt; // 0x61
		::System::Boolean ForceInstantApply; // 0x62
		::System::Byte _padding3[0x1];
		::MoleMole::CameraShotData_INPICNDHHBP _parentType; // 0x64
		::System::Boolean _followRootRot; // 0x68
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector3 baseFollowDeltaOffset; // 0x6C
		::MoleMole::CameraShotData_ShotAttachOffsetData followXZOffsetData; // 0x78
		::MoleMole::CameraShotData_ShotAttachOffsetData followYOffsetData; // 0x98
		::UnityEngine::Quaternion shotOffsetRotation; // 0xB8
		::MoleMole::CameraShotData_INPICNDHHBP _lookAtType; // 0xC8
		::UnityEngine::Vector3 baseLookDeltaOffset; // 0xCC
		::MoleMole::CameraShotData_ShotAttachOffsetData lookAtXZOffsetData; // 0xD8
		::MoleMole::CameraShotData_ShotAttachOffsetData lookAtYOffsetData; // 0xF8
		::System::Boolean applyOnTransitionYRatio; // 0x118
		::System::Byte _padding5[0x3];
		::MoleMole::CameraShotData_NIEIDNJLLEJ camPosRecoverType; // 0x11C
		::System::Single fOnTransitionYRatioValue; // 0x120
		::System::Single fOnTransitionPolarAngle; // 0x124
		::System::Boolean muteCameraDither; // 0x128
		::System::Boolean muteAllCameraDither; // 0x129
		::System::Boolean muteSelfCameraDither; // 0x12A
		::System::Boolean muteLocalAvatarCameraDither; // 0x12B
		::System::Boolean muteAvatarCameraDither; // 0x12C
		::System::Boolean muteMonsterCameraDither; // 0x12D
		::System::Boolean muteBuddyCameraDither; // 0x12E
		::System::Boolean muteCustomAbilityTarget; // 0x12F
		::System::Collections::Generic::List_1<::System::String*>* CustomAbilityTargetKeyList; // 0x130
		::System::Boolean overrideGlobalMuteDither; // 0x138
		::System::Boolean enableSceneObjDither; // 0x139
		::System::Boolean muteBattleScreenEffect; // 0x13A
		::System::Boolean disableLightDistanceCulling; // 0x13B
		::System::Byte _padding6[0x4];
		::Cinemachine::CinemachineBlendDefinition _blendDefinitionEnter; // 0x140
		::System::Boolean useCoreSpaceBlendIn; // 0x150
		::System::Boolean useDeltaBlendIn; // 0x151
		::System::Boolean setAdvancedBlendInFlag; // 0x152
		::System::Byte _padding7[0x1];
		::PipelineCamera::WorldBasicCameraDataDeltaFlag advancedBlendInFlag; // 0x154
		::Cinemachine::CinemachineBlendDefinition _blendDefinitionExit; // 0x158
		::System::Boolean useCoreSpaceV2BlendOut; // 0x168
		::System::Boolean useCoreSpaceBlendOut; // 0x169
		::System::Boolean useDeltaBlendOut; // 0x16A
		::System::Boolean setAdvancedBlendOutFlag; // 0x16B
		::PipelineCamera::WorldBasicCameraDataDeltaFlag advancedBlendOutFlag; // 0x16C
		::System::Boolean BlendWithIgnoreLookAtTarget; // 0x170

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA__CTOR_OFFSET))(this);
		}

		::System::String* get_cinePrefabPath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_CINEPREFABPATH_OFFSET))(this);
		}

		::System::Boolean get_useBanner()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_USEBANNER_OFFSET))(this);
		}

		::System::Boolean get_skipBannerFadeIn()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_SKIPBANNERFADEIN_OFFSET))(this);
		}

		::GBGEAINAGLI get_videoType()
		{
			return ((::GBGEAINAGLI(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_VIDEOTYPE_OFFSET))(this);
		}

		::MoleMole::CameraShotData_OCCHLFMHMPH get_addType()
		{
			return ((::MoleMole::CameraShotData_OCCHLFMHMPH(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_ADDTYPE_OFFSET))(this);
		}

		::System::Single get_loopInitTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_LOOPINITTIME_OFFSET))(this);
		}

		::System::Single get_duration()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_DURATION_OFFSET))(this);
		}

		::System::Boolean get_durationByEvent()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_DURATIONBYEVENT_OFFSET))(this);
		}

		::System::Boolean get_ingoreTimeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_INGORETIMESCALE_OFFSET))(this);
		}

		::System::Boolean get_applyEntityTimeScale()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_APPLYENTITYTIMESCALE_OFFSET))(this);
		}

		::System::Boolean get_ingoreCamColliderDetect()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_INGORECAMCOLLIDERDETECT_OFFSET))(this);
		}

		::MoleMole::CameraShotData_INPICNDHHBP get_parentType()
		{
			return ((::MoleMole::CameraShotData_INPICNDHHBP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_PARENTTYPE_OFFSET))(this);
		}

		::System::Boolean get_followRootRot()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_FOLLOWROOTROT_OFFSET))(this);
		}

		::MoleMole::CameraShotData_INPICNDHHBP get_lookAtType()
		{
			return ((::MoleMole::CameraShotData_INPICNDHHBP(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_LOOKATTYPE_OFFSET))(this);
		}

		::Cinemachine::CinemachineBlendDefinition get_BlendDefinitionEnter()
		{
			return ((::Cinemachine::CinemachineBlendDefinition(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_BLENDDEFINITIONENTER_OFFSET))(this);
		}

		::Cinemachine::CinemachineBlendDefinition get_BlendDefinitionExit()
		{
			return ((::Cinemachine::CinemachineBlendDefinition(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GET_BLENDDEFINITIONEXIT_OFFSET))(this);
		}

		::System::Void AFLDMKGDCAN(::System::String* IPNKDIFGGPL, ::System::Boolean FMBGFEEMNPA, ::GBGEAINAGLI GELHOPBNGIA, ::System::Single HNADDAHLIFJ)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Boolean, ::GBGEAINAGLI, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_AFLDMKGDCAN_OFFSET))(this, IPNKDIFGGPL, FMBGFEEMNPA, GELHOPBNGIA, HNADDAHLIFJ);
		}

		::PipelineCamera::WorldBasicCameraDataDeltaFlag CFDMOIEMILI()
		{
			return ((::PipelineCamera::WorldBasicCameraDataDeltaFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_CFDMOIEMILI_OFFSET))(this);
		}

		::PipelineCamera::WorldBasicCameraDataDeltaFlag GDNLGIOMLKA()
		{
			return ((::PipelineCamera::WorldBasicCameraDataDeltaFlag(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_GDNLGIOMLKA_OFFSET))(this);
		}

		::System::Void CJCHMDLKIJP()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_CJCHMDLKIJP_OFFSET))(this);
		}

		::System::Boolean FKMFPJBKEBC(::PipelineCamera::WorldBasicCameraDataDeltaFlag GCCAJHJKKJI)
		{
			return ((::System::Boolean(*)(::PVOID, ::PipelineCamera::WorldBasicCameraDataDeltaFlag))((::PBYTE)hIl2Cpp + MOLEMOLE_CAMERASHOTDATA_FKMFPJBKEBC_OFFSET))(this, GCCAJHJKKJI);
		}
	};
}
