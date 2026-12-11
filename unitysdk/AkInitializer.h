#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AkSurfaceReflector_F7ED279B0F7667A4.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class AkWwiseInitializationSettings;
namespace UnityEngine { class GameObject; }

#define AKINITIALIZER_AWAKE_OFFSET UNITYSDK_OFFSET(0x61904A0)
#define AKINITIALIZER_CREATEROOMGEOMETRYDATA_OFFSET UNITYSDK_OFFSET(0x6190320)
#define AKINITIALIZER_GETAKINITIALIZERGAMEOBJECT_OFFSET UNITYSDK_OFFSET(0x6185100)
#define AKINITIALIZER_INITIALIZEINITIALIZATIONSETTINGS_OFFSET UNITYSDK_OFFSET(0x6190DE0)
#define AKINITIALIZER_ISINSTANCE_OFFSET UNITYSDK_OFFSET(0x61906D0)
#define AKINITIALIZER_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0x6190A30)
#define AKINITIALIZER_ONAPPLICATIONFOCUS_OFFSET UNITYSDK_OFFSET(0x6191270)
#define AKINITIALIZER_ONAPPLICATIONPAUSE_OFFSET UNITYSDK_OFFSET(0x6191040)
#define AKINITIALIZER_ONAPPLICATIONQUIT_OFFSET UNITYSDK_OFFSET(0x6190E10)
#define AKINITIALIZER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x6190580)
#define AKINITIALIZER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x6190840)
#define AKINITIALIZER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x6190C30)
#define AKINITIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0x6190820)

inline static constexpr unsigned int AkInitializer_TypeDefinitionIndex = 60275;

class AkInitializer : public ::UnityEngine::MonoBehaviour
{
public:
	static ::AkSurfaceReflector_F7ED279B0F7667A4* StaticGet_SphereGeometryData()
	{
		return (::AkSurfaceReflector_F7ED279B0F7667A4*)Il2CppClass::FromTypeDefinitionIndex(AkInitializer_TypeDefinitionIndex)->GetStaticField(0x190, 2);
	}
	static ::AkSurfaceReflector_F7ED279B0F7667A4* StaticGet_CubeGeometryData()
	{
		return (::AkSurfaceReflector_F7ED279B0F7667A4*)Il2CppClass::FromTypeDefinitionIndex(AkInitializer_TypeDefinitionIndex)->GetStaticField(0x1B8, 2);
	}
	static ::AkInitializer** StaticGet_ms_Instance()
	{
		return (::AkInitializer**)Il2CppClass::FromTypeDefinitionIndex(AkInitializer_TypeDefinitionIndex)->GetStaticField(0x1E0, 2);
	}
	::AkWwiseInitializationSettings* InitializationSettings; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER__CTOR_OFFSET))(this);
	}

	::System::Void CreateRoomGeometryData()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_CREATEROOMGEOMETRYDATA_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_AWAKE_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONDESTROY_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONDISABLE_OFFSET))(this);
	}

	::System::Boolean IsInstance()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_ISINSTANCE_OFFSET))(this);
	}

	::System::Void LateUpdate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_LATEUPDATE_OFFSET))(this);
	}

	static ::UnityEngine::GameObject* GetAkInitializerGameObject()
	{
		return ((::UnityEngine::GameObject*(*)())((::PBYTE)hIl2Cpp + AKINITIALIZER_GETAKINITIALIZERGAMEOBJECT_OFFSET))();
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONENABLE_OFFSET))(this);
	}

	::System::Void OnApplicationQuit()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONAPPLICATIONQUIT_OFFSET))(this);
	}

	::System::Void OnApplicationPause(::System::Boolean BE6D7EB4FC361B67)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONAPPLICATIONPAUSE_OFFSET))(this, BE6D7EB4FC361B67);
	}

	::System::Void InitializeInitializationSettings()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKINITIALIZER_INITIALIZEINITIALIZATIONSETTINGS_OFFSET))(this);
	}

	::System::Void OnApplicationFocus(::System::Boolean A52E814C88672FC4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AKINITIALIZER_ONAPPLICATIONFOCUS_OFFSET))(this, A52E814C88672FC4);
	}
};
