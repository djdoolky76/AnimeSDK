#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYoEmotion { class BaseEmoAnimation; }
namespace miHoYoEmotion { class BaseShapeData; }
namespace miHoYoEmotion { class ElementManager_BaseShapeRuntime; }
namespace miHoYoEmotion { class EmoStateManager; }

#define MIHOYOEMOTION_ELEMENTMANAGER_ADDSHAPERUNTIME_OFFSET UNITYSDK_OFFSET(0x1EB75C20)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_EMOANIM_OFFSET UNITYSDK_OFFSET(0x1EB77770)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_PREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1EB776D0)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_SHAPEDATA_OFFSET UNITYSDK_OFFSET(0x1EB77750)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_STATEMGR_OFFSET UNITYSDK_OFFSET(0x1EB77780)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_TICKABLE_OFFSET UNITYSDK_OFFSET(0x1EB776F0)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_USEGLOBALPAUSE_OFFSET UNITYSDK_OFFSET(0x1EB77730)
#define MIHOYOEMOTION_ELEMENTMANAGER_GET_USEPLAYBACKSPEED_OFFSET UNITYSDK_OFFSET(0x1EB77710)
#define MIHOYOEMOTION_ELEMENTMANAGER_INITEMOANIM_OFFSET UNITYSDK_OFFSET(0x1EB75740)
#define MIHOYOEMOTION_ELEMENTMANAGER_INITSTATEMGR_OFFSET UNITYSDK_OFFSET(0x1EB777A0)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x1EB77530)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x1EB77470)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONLIGHTWEIGHTACTIVE_OFFSET UNITYSDK_OFFSET(0x1EB775F0)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONLIGHTWEIGHTDEACTIVE_OFFSET UNITYSDK_OFFSET(0x1EB77660)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONREALDISABLE_OFFSET UNITYSDK_OFFSET(0x1EB77D10)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONREALENABLE_OFFSET UNITYSDK_OFFSET(0x1EB77AB0)
#define MIHOYOEMOTION_ELEMENTMANAGER_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x1EB77F70)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_PREVIEWMODE_OFFSET UNITYSDK_OFFSET(0x1EB776E0)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_SHAPEDATA_OFFSET UNITYSDK_OFFSET(0x1EB77760)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_TICKABLE_OFFSET UNITYSDK_OFFSET(0x1EB77700)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_TIMECHECKPOINT_OFFSET UNITYSDK_OFFSET(0x1EB77790)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_USEGLOBALPAUSE_OFFSET UNITYSDK_OFFSET(0x1EB77740)
#define MIHOYOEMOTION_ELEMENTMANAGER_SET_USEPLAYBACKSPEED_OFFSET UNITYSDK_OFFSET(0x1EB77720)
#define MIHOYOEMOTION_ELEMENTMANAGER_START_OFFSET UNITYSDK_OFFSET(0x1EB71420)
#define MIHOYOEMOTION_ELEMENTMANAGER_UPDATESHAPEDATA_OFFSET UNITYSDK_OFFSET(0x1EB75780)
#define MIHOYOEMOTION_ELEMENTMANAGER_UPDATESHAPERUNTIME_OFFSET UNITYSDK_OFFSET(0x1EB75B80)
#define MIHOYOEMOTION_ELEMENTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1EB78090)
#define MIHOYOEMOTION_ELEMENTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1EB763A0)

namespace miHoYoEmotion
{
	inline static constexpr unsigned int ElementManager_TypeDefinitionIndex = 38920;

	class ElementManager : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Boolean* StaticGet_globalPaused()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(ElementManager_TypeDefinitionIndex)->GetStaticField(0xA4F0);
		}
		static ::System::Single* StaticGet_globalPlaybackSpeed()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(ElementManager_TypeDefinitionIndex)->GetStaticField(0xA4F4);
		}
		::miHoYoEmotion::BaseShapeData* _shapeData; // 0x18
		::System::Boolean _previewMode_k__BackingField; // 0x20
		::System::Boolean _tickable_k__BackingField; // 0x21
		::System::Boolean _usePlaybackSpeed_k__BackingField; // 0x22
		::System::Boolean _useGlobalPause_k__BackingField; // 0x23
		::System::Byte _padding0[0x4];
		::miHoYoEmotion::BaseEmoAnimation* _emoAnim; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* _shapeRuntimeCache; // 0x30
		::miHoYoEmotion::EmoStateManager* _stateMgr; // 0x38
		::System::Double _timeCheckPoint; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnLightweightActive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONLIGHTWEIGHTACTIVE_OFFSET))(this);
		}

		::System::Void OnLightweightDeactive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONLIGHTWEIGHTDEACTIVE_OFFSET))(this);
		}

		::System::Boolean get_previewMode()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_PREVIEWMODE_OFFSET))(this);
		}

		::System::Void set_previewMode(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_PREVIEWMODE_OFFSET))(this, value);
		}

		::System::Boolean get_tickable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_TICKABLE_OFFSET))(this);
		}

		::System::Void set_tickable(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_TICKABLE_OFFSET))(this, value);
		}

		::System::Boolean get_usePlaybackSpeed()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_USEPLAYBACKSPEED_OFFSET))(this);
		}

		::System::Void set_usePlaybackSpeed(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_USEPLAYBACKSPEED_OFFSET))(this, value);
		}

		::System::Boolean get_useGlobalPause()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_USEGLOBALPAUSE_OFFSET))(this);
		}

		::System::Void set_useGlobalPause(::System::Boolean value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_USEGLOBALPAUSE_OFFSET))(this, value);
		}

		::miHoYoEmotion::BaseShapeData* get_shapeData()
		{
			return ((::miHoYoEmotion::BaseShapeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_SHAPEDATA_OFFSET))(this);
		}

		::System::Void set_shapeData(::miHoYoEmotion::BaseShapeData* value)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYoEmotion::BaseShapeData*))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_SHAPEDATA_OFFSET))(this, value);
		}

		::miHoYoEmotion::BaseEmoAnimation* get_emoAnim()
		{
			return ((::miHoYoEmotion::BaseEmoAnimation*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_EMOANIM_OFFSET))(this);
		}

		::System::Void AddShapeRuntime(::System::String* name, ::miHoYoEmotion::ElementManager_BaseShapeRuntime* shapeRuntime)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::miHoYoEmotion::ElementManager_BaseShapeRuntime*))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ADDSHAPERUNTIME_OFFSET))(this, name, shapeRuntime);
		}

		::System::Void UpdateShapeRuntime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_UPDATESHAPERUNTIME_OFFSET))(this);
		}

		::miHoYoEmotion::EmoStateManager* get_stateMgr()
		{
			return ((::miHoYoEmotion::EmoStateManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_GET_STATEMGR_OFFSET))(this);
		}

		::System::Void set_timeCheckPoint(::System::Double value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_SET_TIMECHECKPOINT_OFFSET))(this, value);
		}

		::System::Void InitEmoAnim()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_INITEMOANIM_OFFSET))(this);
		}

		::System::Void InitStateMgr()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_INITSTATEMGR_OFFSET))(this);
		}

		::System::Void UpdateShapeData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_UPDATESHAPEDATA_OFFSET))(this);
		}

		::System::Void OnRealEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONREALENABLE_OFFSET))(this);
		}

		::System::Void OnRealDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONREALDISABLE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_START_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYOEMOTION_ELEMENTMANAGER_ONUPDATE_OFFSET))(this);
		}
	};
}
