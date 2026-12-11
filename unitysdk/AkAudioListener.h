#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkAudioListener_BBD515A5550DAD8B;
class AkGameObj;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AKAUDIOLISTENER_AWAKE_OFFSET UNITYSDK_OFFSET(0x6185790)
#define AKAUDIOLISTENER_GETAKGAMEOBJECTID_OFFSET UNITYSDK_OFFSET(0x6185280)
#define AKAUDIOLISTENER_GET_DEFAULTLISTENERS_OFFSET UNITYSDK_OFFSET(0x6185250)
#define AKAUDIOLISTENER_GET_SCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x6185190)
#define AKAUDIOLISTENER_MIGRATE14_OFFSET UNITYSDK_OFFSET(0x6185650)
#define AKAUDIOLISTENER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6185610)
#define AKAUDIOLISTENER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x6185290)
#define AKAUDIOLISTENER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6184D60)
#define AKAUDIOLISTENER_SETISDEFAULTLISTENER_OFFSET UNITYSDK_OFFSET(0x61856E0)
#define AKAUDIOLISTENER_SET_SCALINGFACTOR_OFFSET UNITYSDK_OFFSET(0x6184D50)
#define AKAUDIOLISTENER_STARTLISTENINGTOEMITTER_OFFSET UNITYSDK_OFFSET(0x6184BC0)
#define AKAUDIOLISTENER_STOPLISTENINGTOEMITTER_OFFSET UNITYSDK_OFFSET(0x6184C80)
#define AKAUDIOLISTENER_UPDATE_OFFSET UNITYSDK_OFFSET(0x6185450)
#define AKAUDIOLISTENER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6184AC0)
#define AKAUDIOLISTENER__CTOR_OFFSET UNITYSDK_OFFSET(0x6185300)

inline static constexpr unsigned int AkAudioListener_TypeDefinitionIndex = 60249;

class AkAudioListener : public ::UnityEngine::MonoBehaviour
{
public:
	static ::AkAudioListener_BBD515A5550DAD8B** StaticGet_defaultListeners()
	{
		return (::AkAudioListener_BBD515A5550DAD8B**)Il2CppClass::FromTypeDefinitionIndex(AkAudioListener_TypeDefinitionIndex)->GetStaticField(0x178, 2);
	}
	::System::UInt64 akGameObjectID; // 0x20
	::System::Collections::Generic::List_1<::AkGameObj*>* EmittersToStartListeningTo; // 0x28
	::System::Collections::Generic::List_1<::AkGameObj*>* EmittersToStopListeningTo; // 0x30
	::System::Boolean isDefaultListener; // 0x38
	::System::Boolean bOverrideScalingFactor; // 0x39
	::System::Byte _padding0[0x2];
	::System::Single scalingFactor; // 0x3C
	::System::Int32 listenerId; // 0x40

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKAUDIOLISTENER__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER__CTOR_OFFSET))(this);
	}

	::System::Void StartListeningToEmitter(::AkGameObj* F9C23D640AE5E492)
	{
		return ((::System::Void(*)(::PVOID, ::AkGameObj*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_STARTLISTENINGTOEMITTER_OFFSET))(this, F9C23D640AE5E492);
	}

	::System::Void StopListeningToEmitter(::AkGameObj* F9C23D640AE5E492)
	{
		return ((::System::Void(*)(::PVOID, ::AkGameObj*))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_STOPLISTENINGTOEMITTER_OFFSET))(this, F9C23D640AE5E492);
	}

	::System::Void set_ScalingFactor(::System::Single E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_SET_SCALINGFACTOR_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_ONENABLE_OFFSET))(this);
	}

	static ::AkAudioListener_BBD515A5550DAD8B* get_DefaultListeners()
	{
		return ((::AkAudioListener_BBD515A5550DAD8B*(*)())((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_GET_DEFAULTLISTENERS_OFFSET))();
	}

	::System::UInt64 GetAkGameObjectID()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_GETAKGAMEOBJECTID_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_ONDISABLE_OFFSET))(this);
	}

	::System::Single get_ScalingFactor()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_GET_SCALINGFACTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_UPDATE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_ONDESTROY_OFFSET))(this);
	}

	::System::Void Migrate14()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_MIGRATE14_OFFSET))(this);
	}

	::System::Void SetIsDefaultListener(::System::Boolean B7A2EB6AE31C6031)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_SETISDEFAULTLISTENER_OFFSET))(this, B7A2EB6AE31C6031);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKAUDIOLISTENER_AWAKE_OFFSET))(this);
	}
};
