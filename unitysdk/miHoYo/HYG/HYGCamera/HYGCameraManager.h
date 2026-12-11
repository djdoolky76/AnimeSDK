#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/CinemachineBlendDefinition.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraDebugType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraDitherType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraOptResult.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraInheritMode.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraManager_CameraStackClearReason.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGFreeLookYInheritMode.h"
#include "unitysdk/miHoYo/HYG/HYGMaterialMod/DitherType.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"
#include "unitysdk/BF17EE40CACA6763.h"
#include "unitysdk/UnityEngine/Bounds.h"

class A3700E98D424296F;
class A653F01C918F2913;
class EC7A04654BB9B029;
class F6FD906921CDB0B9;
namespace Cinemachine { class CinemachineBrain; }
namespace GameModules::HYGCamera { class CameraTag; }
namespace System { class Object; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Renderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::HYGCamera { class CameraDitherConfig; }
namespace miHoYo::HYG::HYGCamera { class CameraDitherSingleConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraBlendConfig; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraLevelConfigLookUp; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraManager_B8483ECF3CBD4ACF; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraManager_F1DA12DB5CED2B4F; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraProtectModule; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraState; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADDDELAYCOMMAND_OFFSET UNITYSDK_OFFSET(0xCFFE0A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_AFTERSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xCFF98C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_BEFORESTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xCFF7270)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONBLENDAPPLY_OFFSET UNITYSDK_OFFSET(0xCFFE970)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xCFF3FB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERASTACKCLEARING_OFFSET UNITYSDK_OFFSET(0xCFF40D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERASTACKTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xCFFE1F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERAUPDATE_OFFSET UNITYSDK_OFFSET(0xCFF53E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_APPLYBLEND_OFFSET UNITYSDK_OFFSET(0xCFF9430)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_APPLYPROJECTIONOFFSET_OFFSET UNITYSDK_OFFSET(0xCFF6720)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CANDEBUG_OFFSET UNITYSDK_OFFSET(0xCFFC400)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CLEARCAMERASTACK_OFFSET UNITYSDK_OFFSET(0xCFF3A00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xCFF9B40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DECIDEDEFAULTCAMERA_OFFSET UNITYSDK_OFFSET(0xCFF75F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DELAYSTATEHANDLE_OFFSET UNITYSDK_OFFSET(0xCFF5670)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DESTROY_OFFSET UNITYSDK_OFFSET(0xCFFD8E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ENTITYPERCEPTION_OFFSET UNITYSDK_OFFSET(0xCFFB9F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETBLENDWITHTAG_OFFSET UNITYSDK_OFFSET(0xCFF48B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETBLEND_OFFSET UNITYSDK_OFFSET(0xCFF6C80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETSTATE_OFFSET UNITYSDK_OFFSET(0xCFF52D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETTAGNAME_OFFSET UNITYSDK_OFFSET(0xCFFA8B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_BRAIN_OFFSET UNITYSDK_OFFSET(0xCFF34F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_CAMERALIST_OFFSET UNITYSDK_OFFSET(0xCFFDFF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_DITHERMANAGER_OFFSET UNITYSDK_OFFSET(0xCFFC3F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_INHERITDATA_OFFSET UNITYSDK_OFFSET(0xCFFC4B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_MAINCAMERA_OFFSET UNITYSDK_OFFSET(0xCFF39D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_SENSITIVITYVAL_OFFSET UNITYSDK_OFFSET(0xCFF98B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_USECUTBLEND_OFFSET UNITYSDK_OFFSET(0xCFF8210)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_HASDUPLICATEPOPSTATE_OFFSET UNITYSDK_OFFSET(0xCFFCD70)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_HOTRELOADCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xCFF6140)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INHERITHANDLE_OFFSET UNITYSDK_OFFSET(0xCFF58F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITBLENDCONFIG_OFFSET UNITYSDK_OFFSET(0xCFF8220)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITCAMERASTATECONFIG_OFFSET UNITYSDK_OFFSET(0xCFFA140)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITDITHER_OFFSET UNITYSDK_OFFSET(0xCFFC500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITLEVELCONFIG_OFFSET UNITYSDK_OFFSET(0xCFF9DB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITSPECIALMODULES_OFFSET UNITYSDK_OFFSET(0xCFFD610)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITSTATECONFIG_OFFSET UNITYSDK_OFFSET(0xCFF9EB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0xCFFB800)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INVOKECAMERAOPTCALLBACK_OFFSET UNITYSDK_OFFSET(0xCFF5170)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISBOUNDBIG_OFFSET UNITYSDK_OFFSET(0xCFF3500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISDOOR_OFFSET UNITYSDK_OFFSET(0xCFF96E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISINBLEND_OFFSET UNITYSDK_OFFSET(0xCFFD1A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_LATETICK_OFFSET UNITYSDK_OFFSET(0xCFF6D30)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_LERPCIRCLE_OFFSET UNITYSDK_OFFSET(0xCFF99F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_MERGEBOUND_OFFSET UNITYSDK_OFFSET(0xCFF4A90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONCAMERAPREPARE_OFFSET UNITYSDK_OFFSET(0xCFFCF60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONCUTSCENEPLAYING_OFFSET UNITYSDK_OFFSET(0xCFFDEA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCFF3850)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xCFFD780)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONRESETONLIGHTRECONNECTION_OFFSET UNITYSDK_OFFSET(0xCFF7DA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_POPPUSHSTATEINTERNAL_OFFSET UNITYSDK_OFFSET(0xCFF8550)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_POPSTATE_OFFSET UNITYSDK_OFFSET(0xCFFC940)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PREPAREBLEND_OFFSET UNITYSDK_OFFSET(0xCFF5790)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PRETICK_OFFSET UNITYSDK_OFFSET(0xCFF5500)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PUSHSTATE_OFFSET UNITYSDK_OFFSET(0xCFF7810)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REFRESHCURRENTSTATE_OFFSET UNITYSDK_OFFSET(0xCFFB6E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RELOADRES_OFFSET UNITYSDK_OFFSET(0xCFFD2C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_AFTERSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xCFF3720)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_BEFORESTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xCFF4220)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONBLENDAPPLY_OFFSET UNITYSDK_OFFSET(0xCFF5FF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xCFFE850)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERASTACKCLEARING_OFFSET UNITYSDK_OFFSET(0xCFFC290)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERASTACKTOPCHANGED_OFFSET UNITYSDK_OFFSET(0xCFF4F90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERAUPDATE_OFFSET UNITYSDK_OFFSET(0xCFF80F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RESETCAMERASTATE_OFFSET UNITYSDK_OFFSET(0xCFF8040)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RUNTIMESAVECAMERA_OFFSET UNITYSDK_OFFSET(0xCFFE000)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SETDEBUGLEVEL_OFFSET UNITYSDK_OFFSET(0xCFF50C0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SETDYNAMICBLEND_OFFSET UNITYSDK_OFFSET(0xCFFDDF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_BRAIN_OFFSET UNITYSDK_OFFSET(0xCFF7D90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_SENSITIVITYVAL_OFFSET UNITYSDK_OFFSET(0xCFFD250)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_USECUTBLEND_OFFSET UNITYSDK_OFFSET(0xCFF4A80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SIMULATECAMERA_OFFSET UNITYSDK_OFFSET(0xCFF61E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SWITCHDEFAULTSTATE_OFFSET UNITYSDK_OFFSET(0xCFFDBB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TICK_OFFSET UNITYSDK_OFFSET(0xCFFEAC0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERCONFIG_OFFSET UNITYSDK_OFFSET(0xCFF7390)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_1_OFFSET UNITYSDK_OFFSET(0xCFFA5D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_2_OFFSET UNITYSDK_OFFSET(0xCFFAD50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_OFFSET UNITYSDK_OFFSET(0xCFF4340)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERASTATEINFO_OFFSET UNITYSDK_OFFSET(0xCFF3610)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_UPDATECURRENTSTATEBLENDWEIGHT_OFFSET UNITYSDK_OFFSET(0xCFFE320)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_UPDATELERPCIRCLE_OFFSET UNITYSDK_OFFSET(0xCFFC150)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0xCFF7E40)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xCFFAFB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET UNITYSDK_OFFSET(0xCFF7260)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_LATETICK_OFFSET UNITYSDK_OFFSET(0xCFF96D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET UNITYSDK_OFFSET(0xCFFC3E0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xCFF5FE0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET UNITYSDK_OFFSET(0xCFFB7F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_TICK_OFFSET UNITYSDK_OFFSET(0xCFF9B30)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraManager_TypeDefinitionIndex = 1674;

	class HYGCameraManager : public ::miHoYo::HYG::GlobalManager
	{
	public:
		static ::System::String** StaticGet_defaultBigConfigName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x9B30, 2);
		}
		static ::System::String** StaticGet_defaultConfigName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x9B38, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGCamera::HYGCameraType, ::System::String*>** StaticGet_CamTemplatePath()
		{
			return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::HYGCamera::HYGCameraType, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x9B40, 2);
		}
		static ::EC7A04654BB9B029** StaticGet_inheritData()
		{
			return (::EC7A04654BB9B029**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x9B48, 2);
		}
		static ::UnityEngine::Vector2* StaticGet_DefaultProjectionOffset()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x6F7C, 1);
		}
		static ::System::Single* StaticGet_circleEndDistVal()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x6F84, 1);
		}
		static ::UnityEngine::Vector2* StaticGet_SensitivityRange()
		{
			return (::UnityEngine::Vector2*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x6F88, 1);
		}
		static ::System::Single* StaticGet_circleStartDistVal()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x6F90, 1);
		}
		static ::System::Boolean* StaticGet_HasInheritData()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGCameraManager_TypeDefinitionIndex)->GetStaticField(0x6F94, 1);
		}
		// static const ::System::String* CameraStateFilePath; // 0x0
		// static const ::System::String* defaultFixCamStateName; // 0x0
		::System::Collections::Generic::List_1<::A3700E98D424296F*>* lockPopAndPushQueue; // 0x18
		::miHoYo::HYG::HYGCamera::HYGCameraLevelConfigLookUp* levelConfigLookUp; // 0x20
		::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* _onBlendComplete; // 0x28
		::System::Collections::Generic::List_1<::F6FD906921CDB0B9*>* cmdQueue; // 0x30
		::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* _beforeStateDisable; // 0x38
		::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* _onCameraUpdate; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::HYGCamera::CameraDitherConfig*>* ditherLookUp; // 0x48
		::Cinemachine::CinemachineBrain* _brain; // 0x50
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* states; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::miHoYo::HYG::HYGCamera::HYGCameraState*>* statesLookup; // 0x60
		::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>* _onBlendApply; // 0x68
		::miHoYo::HYG::HYGCamera::HYGCameraManager_F1DA12DB5CED2B4F* DefaultPipline; // 0x70
		::Cinemachine::CinemachineBlendDefinition defaultBlend; // 0x78
		::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig* currentBlend; // 0x88
		::UnityEngine::Transform* cameraRoot; // 0x90
		::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig* _dynamicBlend; // 0x98
		::miHoYo::HYG::HYGCamera::HYGCameraManager_B8483ECF3CBD4ACF* _simulationBuilder; // 0xA0
		::miHoYo::HYG::HYGCamera::HYGCameraProtectModule* protect; // 0xA8
		::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* _onCameraStackTopChanged; // 0xB0
		::System::Collections::Generic::List_1<::A3700E98D424296F*>* popAndPushQueue; // 0xB8
		::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>* BlendConfigLookUp; // 0xC0
		::A653F01C918F2913* _ditherManager; // 0xC8
		::miHoYo::HYG::HYGCamera::HYGCameraState* lastState; // 0xD0
		::System::String* defaultCamStateName; // 0xD8
		::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* _afterStateEnable; // 0xE0
		::System::Collections::Generic::List_1<::System::String*>* _cameraList; // 0xE8
		::System::Action_1<::System::Object*>* _onCameraStackClearing; // 0xF0
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>* blendConfigs; // 0xF8
		::System::Collections::Generic::List_1<::F6FD906921CDB0B9*>* lockCmdQueue; // 0x100
		::miHoYo::HYG::HYGCamera::HYGCameraState* currentState; // 0x108
		::UnityEngine::Quaternion _curCameraRotation; // 0x110
		::System::UInt32 DebugType; // 0x120
		::System::Boolean _isDestroy; // 0x124
		::System::Boolean isActive; // 0x125
		::System::Boolean _waitingForBlendComplete; // 0x126
		::System::Boolean isUsingFixed; // 0x127
		::System::Boolean _isLoaded; // 0x128
		::System::Boolean globalDitherEnable; // 0x129
		::System::Boolean inPushAndPopHandle; // 0x12A
		::System::Byte _padding0[0x1];
		::System::Single curCircleStartDist; // 0x12C
		::System::Single circleMaskRateTimer; // 0x130
		::System::Single circleMaskRateTime; // 0x134
		::System::Single startCircleStartDist; // 0x138
		::UnityEngine::Vector3 _curCameraPosition; // 0x13C
		::System::Boolean useCutBlend; // 0x148
		::System::Boolean EnableDebug; // 0x149
		::System::Boolean isLerpingCircleMaskRate; // 0x14A
		::System::Boolean _projMatrixDirty; // 0x14B
		::System::Single sensitivityVal; // 0x14C
		::System::Single targetCircleStartDist; // 0x150

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER__CTOR_OFFSET))(this);
		}

		::Cinemachine::CinemachineBrain* get_Brain()
		{
			return ((::Cinemachine::CinemachineBrain*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_BRAIN_OFFSET))(this);
		}

		static ::System::Boolean IsBoundBig(::UnityEngine::Bounds B7F4FE9D0A9A10B5)
		{
			return ((::System::Boolean(*)(::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISBOUNDBIG_OFFSET))(B7F4FE9D0A9A10B5);
		}

		::System::Boolean TryGetCameraStateInfo(::BF17EE40CACA6763& B3024CD6CFE45067)
		{
			return ((::System::Boolean(*)(::PVOID, ::BF17EE40CACA6763&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERASTATEINFO_OFFSET))(this, B3024CD6CFE45067);
		}

		::System::Void remove_AfterStateEnable(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_AFTERSTATEENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnGameSceneDeactivate(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONGAMESCENEDEACTIVATE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void add_OnBlendComplete(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONBLENDCOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_OnCameraStackClearing(::System::Action_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERASTACKCLEARING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_BeforeStateDisable(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_BEFORESTATEDISABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetCameraDitherType(::UnityEngine::GameObject* E6305A864FEE47A4, ::miHoYo::HYG::HYGCamera::CameraDitherType F001312809ED3B48, ::miHoYo::HYG::HYGMaterialMod::DitherType& BDAF8F91560E8DA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::miHoYo::HYG::HYGCamera::CameraDitherType, ::miHoYo::HYG::HYGMaterialMod::DitherType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_OFFSET))(this, E6305A864FEE47A4, F001312809ED3B48, BDAF8F91560E8DA0);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig* GetBlendWithTag(::GameModules::HYGCamera::CameraTag* F4191CE07968336A, ::GameModules::HYGCamera::CameraTag* F057CEE851D2D769)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*(*)(::PVOID, ::GameModules::HYGCamera::CameraTag*, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETBLENDWITHTAG_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void set_UseCutBlend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_USECUTBLEND_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Bounds MergeBound(::System::Collections::Generic::List_1<::UnityEngine::Renderer*>* B1061DDD2346B43F)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::System::Collections::Generic::List_1<::UnityEngine::Renderer*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_MERGEBOUND_OFFSET))(this, B1061DDD2346B43F);
		}

		::System::Void remove_OnCameraStackTopChanged(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERASTACKTOPCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetDebugLevel(::miHoYo::HYG::HYGCamera::CameraDebugType F323C113D3EF5AF3)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraDebugType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SETDEBUGLEVEL_OFFSET))(this, F323C113D3EF5AF3);
		}

		::System::Void ClearCameraStack(::miHoYo::HYG::HYGCamera::HYGCameraManager_CameraStackClearReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraManager_CameraStackClearReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CLEARCAMERASTACK_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void add_OnCameraUpdate(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERAUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void PreTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PRETICK_OFFSET))(this);
		}

		::System::Void PrepareBlend(::miHoYo::HYG::HYGCamera::HYGCameraState* AD8033EEBABB07E9, ::miHoYo::HYG::HYGCamera::HYGCameraState* FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PREPAREBLEND_OFFSET))(this, AD8033EEBABB07E9, FF2A715A4DACEA3A);
		}

		::System::Void __iFixBaseProxy_OnLevelPrepare(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_ONLEVELPREPARE_OFFSET))(this, BB578268137759BE);
		}

		::System::Void remove_OnBlendApply(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONBLENDAPPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void HotReloadCameraState(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_HOTRELOADCAMERASTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraManager_B8483ECF3CBD4ACF* SimulateCamera(::System::String* BA7EF53EE123E02B)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraManager_B8483ECF3CBD4ACF*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SIMULATECAMERA_OFFSET))(this, BA7EF53EE123E02B);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraState* GetState(::System::String* BA7EF53EE123E02B)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraState*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETSTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void ApplyProjectionOffset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_APPLYPROJECTIONOFFSET_OFFSET))(this);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig* GetBlend(::System::String* F4191CE07968336A, ::System::String* F057CEE851D2D769)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETBLEND_OFFSET))(this, F4191CE07968336A, F057CEE851D2D769);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_LATETICK_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void add_BeforeStateDisable(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_BEFORESTATEDISABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean TryGetCameraDitherConfig(::System::String* E72A154589408072, ::miHoYo::HYG::HYGCamera::CameraDitherType F001312809ED3B48, ::miHoYo::HYG::HYGCamera::CameraDitherSingleConfig*& ADDA96E9CF56DE4A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HYGCamera::CameraDitherType, ::miHoYo::HYG::HYGCamera::CameraDitherSingleConfig*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERCONFIG_OFFSET))(this, E72A154589408072, F001312809ED3B48, ADDA96E9CF56DE4A);
		}

		::System::Void DecideDefaultCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DECIDEDEFAULTCAMERA_OFFSET))(this);
		}

		::System::Void set_Brain(::Cinemachine::CinemachineBrain* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_BRAIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnResetOnLightReconnection()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONRESETONLIGHTRECONNECTION_OFFSET))(this);
		}

		::System::Void ResetCameraState(::miHoYo::HYG::HYGCamera::HYGCameraManager_CameraStackClearReason ABF0A19B81CAB3C5)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraManager_CameraStackClearReason))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RESETCAMERASTATE_OFFSET))(this, ABF0A19B81CAB3C5);
		}

		::System::Void remove_OnCameraUpdate(::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_2<::UnityEngine::Vector3, ::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERAUPDATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_UseCutBlend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_USECUTBLEND_OFFSET))(this);
		}

		::System::Void InitBlendConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITBLENDCONFIG_OFFSET))(this);
		}

		::System::Void DelayStateHandle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DELAYSTATEHANDLE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_LATETICK_OFFSET))(this);
		}

		::System::Boolean IsDoor(::UnityEngine::GameObject* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISDOOR_OFFSET))(this, E6305A864FEE47A4);
		}

		static ::System::Void InvokeCameraOptCallback(::A3700E98D424296F* BF9A2017C2C9C7C6, ::miHoYo::HYG::HYGCamera::HYGCameraState* E4A1E691C4AF0F81, ::miHoYo::HYG::HYGCamera::CameraOptResult EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::A3700E98D424296F*, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INVOKECAMERAOPTCALLBACK_OFFSET))(BF9A2017C2C9C7C6, E4A1E691C4AF0F81, EA4F97DD668BF1E6);
		}

		::System::Single get_SensitivityVal()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_SENSITIVITYVAL_OFFSET))(this);
		}

		::System::Void add_AfterStateEnable(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_AFTERSTATEENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InheritHandle(::miHoYo::HYG::HYGCamera::HYGCameraState* AD8033EEBABB07E9, ::miHoYo::HYG::HYGCamera::HYGCameraState* FF2A715A4DACEA3A, ::miHoYo::HYG::HYGCamera::HYGCameraInheritMode ED64DA4D641F8698, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode BD7EE3A9E2B1519E)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::HYGCameraInheritMode, ::miHoYo::HYG::HYGCamera::HYGFreeLookYInheritMode))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INHERITHANDLE_OFFSET))(this, AD8033EEBABB07E9, FF2A715A4DACEA3A, ED64DA4D641F8698, BD7EE3A9E2B1519E);
		}

		::System::Void LerpCircle(::System::Boolean A28AE8E25EF04884, ::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_LERPCIRCLE_OFFSET))(this, A28AE8E25EF04884, E593720934ACDA9A);
		}

		::System::Void __iFixBaseProxy_Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_TICK_OFFSET))(this);
		}

		::System::Void ClearOnBackHome()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CLEARONBACKHOME_OFFSET))(this);
		}

		::System::Void InitLevelConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITLEVELCONFIG_OFFSET))(this);
		}

		::System::Void InitStateConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITSTATECONFIG_OFFSET))(this);
		}

		::System::Void ApplyBlend(::miHoYo::HYG::HYGCamera::HYGCameraState* AD8033EEBABB07E9, ::miHoYo::HYG::HYGCamera::HYGCameraState* FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_APPLYBLEND_OFFSET))(this, AD8033EEBABB07E9, FF2A715A4DACEA3A);
		}

		::System::Boolean TryGetCameraDitherType_1(::UnityEngine::GameObject* BC540AF61DCC47B7, ::UnityEngine::Bounds AA863A4B63AF574C, ::miHoYo::HYG::HYGCamera::CameraDitherType F001312809ED3B48, ::miHoYo::HYG::HYGMaterialMod::DitherType& BDAF8F91560E8DA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*, ::UnityEngine::Bounds, ::miHoYo::HYG::HYGCamera::CameraDitherType, ::miHoYo::HYG::HYGMaterialMod::DitherType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_1_OFFSET))(this, BC540AF61DCC47B7, AA863A4B63AF574C, F001312809ED3B48, BDAF8F91560E8DA0);
		}

		::System::Boolean TryGetCameraDitherType_2(::System::String* E72A154589408072, ::miHoYo::HYG::HYGCamera::CameraDitherType F001312809ED3B48, ::miHoYo::HYG::HYGMaterialMod::DitherType& BDAF8F91560E8DA0)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::miHoYo::HYG::HYGCamera::CameraDitherType, ::miHoYo::HYG::HYGMaterialMod::DitherType&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TRYGETCAMERADITHERTYPE_2_OFFSET))(this, E72A154589408072, F001312809ED3B48, BDAF8F91560E8DA0);
		}

		::System::Void RefreshCurrentState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REFRESHCURRENTSTATE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_RELOADRES_OFFSET))(this);
		}

		::System::Boolean PushState(::System::String* BA7EF53EE123E02B, ::System::Action_2<::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action_2<::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_PUSHSTATE_OFFSET))(this, BA7EF53EE123E02B, B3D271288425E9AB);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INIT_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::UInt64>* EntityPerception(::System::Single E40BE1EC4CEA7186, ::miHoYo::HYG::HYGCamera::HYGCameraManager_F1DA12DB5CED2B4F* B5BAC32DB0D5A83E)
		{
			return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Single, ::miHoYo::HYG::HYGCamera::HYGCameraManager_F1DA12DB5CED2B4F*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ENTITYPERCEPTION_OFFSET))(this, E40BE1EC4CEA7186, B5BAC32DB0D5A83E);
		}

		::System::Void UpdateLerpCircle()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_UPDATELERPCIRCLE_OFFSET))(this);
		}

		::System::Void remove_OnCameraStackClearing(::System::Action_1<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONCAMERASTACKCLEARING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Camera* get_MainCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_MAINCAMERA_OFFSET))(this);
		}

		static ::System::String* GetTagName(::UnityEngine::GameObject* BC540AF61DCC47B7, ::UnityEngine::Bounds AA863A4B63AF574C)
		{
			return ((::System::String*(*)(::UnityEngine::GameObject*, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GETTAGNAME_OFFSET))(BC540AF61DCC47B7, AA863A4B63AF574C);
		}

		::System::Void __iFixBaseProxy_OnGameSceneDeactivate(::System::Int32 BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER___IFIXBASEPROXY_ONGAMESCENEDEACTIVATE_OFFSET))(this, BB578268137759BE);
		}

		static ::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* InitCameraStateConfig()
		{
			return ((::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITCAMERASTATECONFIG_OFFSET))();
		}

		::A653F01C918F2913* get_DitherManager()
		{
			return ((::A653F01C918F2913*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_DITHERMANAGER_OFFSET))(this);
		}

		::System::Boolean CanDebug(::miHoYo::HYG::HYGCamera::CameraDebugType F323C113D3EF5AF3)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraDebugType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_CANDEBUG_OFFSET))(this, F323C113D3EF5AF3);
		}

		::EC7A04654BB9B029* get_InheritData()
		{
			return ((::EC7A04654BB9B029*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_INHERITDATA_OFFSET))(this);
		}

		::System::Void InitDither()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITDITHER_OFFSET))(this);
		}

		::System::Boolean PopState(::System::String* BA7EF53EE123E02B, ::System::Action_2<::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult>* B3D271288425E9AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::Action_2<::miHoYo::HYG::HYGCamera::HYGCameraState*, ::miHoYo::HYG::HYGCamera::CameraOptResult>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_POPSTATE_OFFSET))(this, BA7EF53EE123E02B, B3D271288425E9AB);
		}

		::System::Void OnCameraPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONCAMERAPREPARE_OFFSET))(this);
		}

		::System::Boolean IsInBlend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ISINBLEND_OFFSET))(this);
		}

		::System::Void set_SensitivityVal(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SET_SENSITIVITYVAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ReloadRes()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RELOADRES_OFFSET))(this);
		}

		::System::Void OnLevelPrepare(::System::Int32 A36DA081A8D8D37C)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONLEVELPREPARE_OFFSET))(this, A36DA081A8D8D37C);
		}

		::System::Void PopPushStateInternal(::miHoYo::HYG::HYGCamera::HYGCameraState*& FF2A715A4DACEA3A)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_POPPUSHSTATEINTERNAL_OFFSET))(this, FF2A715A4DACEA3A);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_DESTROY_OFFSET))(this);
		}

		::System::Void SwitchDefaultState(::System::Boolean BE9BF5A3861397EE)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SWITCHDEFAULTSTATE_OFFSET))(this, BE9BF5A3861397EE);
		}

		::System::Void SetDynamicBlend(::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig* F290AAE0F8CFB83D)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_SETDYNAMICBLEND_OFFSET))(this, F290AAE0F8CFB83D);
		}

		::System::Void OnCutscenePlaying(::System::Object* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ONCUTSCENEPLAYING_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void InitSpecialModules()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_INITSPECIALMODULES_OFFSET))(this);
		}

		::System::Collections::Generic::List_1<::System::String*>* get_CameraList()
		{
			return ((::System::Collections::Generic::List_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_GET_CAMERALIST_OFFSET))(this);
		}

		::System::Void RuntimeSaveCamera(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_RUNTIMESAVECAMERA_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void AddDelayCommand(::F6FD906921CDB0B9* A1EA4D8F84478ED1)
		{
			return ((::System::Void(*)(::PVOID, ::F6FD906921CDB0B9*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADDDELAYCOMMAND_OFFSET))(this, A1EA4D8F84478ED1);
		}

		::System::Void add_OnCameraStackTopChanged(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONCAMERASTACKTOPCHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void UpdateCurrentStateBlendWeight()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_UPDATECURRENTSTATEBLENDWEIGHT_OFFSET))(this);
		}

		::System::Boolean HasDuplicatePopState(::System::String* BA7EF53EE123E02B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_HASDUPLICATEPOPSTATE_OFFSET))(this, BA7EF53EE123E02B);
		}

		::System::Void remove_OnBlendComplete(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraState*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_REMOVE_ONBLENDCOMPLETE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void add_OnBlendApply(::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::HYGCamera::HYGCameraBlendConfig*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_ADD_ONBLENDAPPLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERAMANAGER_TICK_OFFSET))(this);
		}
	};
}
