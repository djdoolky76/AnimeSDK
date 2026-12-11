#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKRESULT.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

class AkAudioListener;
class AkGameObjEnvironmentData;
class AkGameObjListenerList;
class AkGameObjPosOffsetData;
class AkGameObjPositionData;
class AkGameObjPositionOffsetData;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }

#define AKGAMEOBJ_ADDLISTENER_OFFSET UNITYSDK_OFFSET(0x61855B0)
#define AKGAMEOBJ_AWAKE_OFFSET UNITYSDK_OFFSET(0x618B2B0)
#define AKGAMEOBJ_CHECKSTATICSTATUS_OFFSET UNITYSDK_OFFSET(0x618AA10)
#define AKGAMEOBJ_GAMEOBJISREGISTERED_OFFSET UNITYSDK_OFFSET(0x618AA20)
#define AKGAMEOBJ_GETFORWARD_OFFSET UNITYSDK_OFFSET(0x618A810)
#define AKGAMEOBJ_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x618AFE0)
#define AKGAMEOBJ_GETUPWARD_OFFSET UNITYSDK_OFFSET(0x618AD10)
#define AKGAMEOBJ_GET_ISUSINGDEFAULTLISTENERS_OFFSET UNITYSDK_OFFSET(0x617B4D0)
#define AKGAMEOBJ_GET_LISTENERLIST_OFFSET UNITYSDK_OFFSET(0x617B4F0)
#define AKGAMEOBJ_GET_SCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x618AD00)
#define AKGAMEOBJ_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x618A630)
#define AKGAMEOBJ_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6189FE0)
#define AKGAMEOBJ_ONTRIGGERENTER_OFFSET UNITYSDK_OFFSET(0x6189FC0)
#define AKGAMEOBJ_ONTRIGGEREXIT_OFFSET UNITYSDK_OFFSET(0x618ACE0)
#define AKGAMEOBJ_REGISTERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x6189FF0)
#define AKGAMEOBJ_REGISTER_OFFSET UNITYSDK_OFFSET(0x6185910)
#define AKGAMEOBJ_REMOVELISTENER_OFFSET UNITYSDK_OFFSET(0x61855E0)
#define AKGAMEOBJ_SETPOSITION_OFFSET UNITYSDK_OFFSET(0x618AA30)
#define AKGAMEOBJ_SET_SCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x618AF10)
#define AKGAMEOBJ_UNREGISTERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x6189EF0)
#define AKGAMEOBJ_UNREGISTER_OFFSET UNITYSDK_OFFSET(0x6189EA0)
#define AKGAMEOBJ_UPDATE_OFFSET UNITYSDK_OFFSET(0x618A5B0)
#define AKGAMEOBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x6189CE0)

inline static constexpr unsigned int AkGameObj_TypeDefinitionIndex = 60260;

class AkGameObj : public ::UnityEngine::MonoBehaviour
{
public:
	// static const ::System::Int32 AK_NUM_LISTENERS = 0x8; // 0x0
	::AkGameObjListenerList* m_listeners; // 0x20
	::System::Boolean isEnvironmentAware; // 0x28
	::System::Boolean isStaticObject; // 0x29
	::System::Byte _padding0[0x6];
	::UnityEngine::Collider* m_Collider; // 0x30
	::AkGameObjEnvironmentData* m_envData; // 0x38
	::AkGameObjPositionData* m_posData; // 0x40
	::System::Boolean usePositionOffsetData; // 0x48
	::System::Byte _padding1[0x7];
	::AkGameObjPositionOffsetData* m_positionOffsetData; // 0x50
	::System::Single scalingFactor; // 0x58
	::System::Boolean isRegistered; // 0x5C
	::System::Byte _padding2[0x3];
	::AkGameObjPosOffsetData* m_posOffsetData; // 0x60
	::System::Int32 listenerMask; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ__CTOR_OFFSET))(this);
	}

	::AKRESULT Unregister()
	{
		return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_UNREGISTER_OFFSET))(this);
	}

	::System::Void UnregisterGameObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_UNREGISTERGAMEOBJECT_OFFSET))(this);
	}

	::System::Void RemoveListener(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Void(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKGAMEOBJ_REMOVELISTENER_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Void OnTriggerEnter(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKGAMEOBJ_ONTRIGGERENTER_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_ONENABLE_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_ONDESTROY_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetForward()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GETFORWARD_OFFSET))(this);
	}

	::System::Void CheckStaticStatus()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_CHECKSTATICSTATUS_OFFSET))(this);
	}

	::System::Boolean GameObjIsRegistered()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GAMEOBJISREGISTERED_OFFSET))(this);
	}

	::AKRESULT Register()
	{
		return ((::AKRESULT(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_REGISTER_OFFSET))(this);
	}

	::System::Void SetPosition()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_SETPOSITION_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::AkAudioListener*>* get_ListenerList()
	{
		return ((::System::Collections::Generic::List_1<::AkAudioListener*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GET_LISTENERLIST_OFFSET))(this);
	}

	::System::Void OnTriggerExit(::UnityEngine::Collider* EA7DFFDE8620248D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Collider*))((::PBYTE)hIl2Cpp + AKGAMEOBJ_ONTRIGGEREXIT_OFFSET))(this, EA7DFFDE8620248D);
	}

	::System::Single get_ScalingFactor()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GET_SCALINGFACTOR_OFFSET))(this);
	}

	::System::Boolean get_IsUsingDefaultListeners()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GET_ISUSINGDEFAULTLISTENERS_OFFSET))(this);
	}

	::UnityEngine::Vector3 GetUpward()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GETUPWARD_OFFSET))(this);
	}

	::System::Void RegisterGameObject()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_REGISTERGAMEOBJECT_OFFSET))(this);
	}

	::System::Void AddListener(::AkAudioListener* FB271D0D56DBF84B)
	{
		return ((::System::Void(*)(::PVOID, ::AkAudioListener*))((::PBYTE)hIl2Cpp + AKGAMEOBJ_ADDLISTENER_OFFSET))(this, FB271D0D56DBF84B);
	}

	::System::Void set_ScalingFactor(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKGAMEOBJ_SET_SCALINGFACTOR_OFFSET))(this, E195662459BB85EA);
	}

	::UnityEngine::Vector3 GetPosition()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_GETPOSITION_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKGAMEOBJ_AWAKE_OFFSET))(this);
	}
};
