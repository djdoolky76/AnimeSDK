#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class E1BB710B10BCFE96;
class LookDevController;
class LookDevVisualManager;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define LOOKDEVCONTROLLERMANAGER_AWAKE_OFFSET UNITYSDK_OFFSET(0x987F7B0)
#define LOOKDEVCONTROLLERMANAGER_CACHEWEARABLE_OFFSET UNITYSDK_OFFSET(0x987F340)
#define LOOKDEVCONTROLLERMANAGER_GENERATECODE_OFFSET UNITYSDK_OFFSET(0x987F850)
#define LOOKDEVCONTROLLERMANAGER_INITCONTROLLERS_OFFSET UNITYSDK_OFFSET(0x987E7F0)
#define LOOKDEVCONTROLLERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x987ECC0)
#define LOOKDEVCONTROLLERMANAGER_LOADLOOKDEV_OFFSET UNITYSDK_OFFSET(0x987EE50)
#define LOOKDEVCONTROLLERMANAGER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x987E750)
#define LOOKDEVCONTROLLERMANAGER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x987F670)
#define LOOKDEVCONTROLLERMANAGER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0x987F710)
#define LOOKDEVCONTROLLERMANAGER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x98832F0)
#define LOOKDEVCONTROLLERMANAGER_START_OFFSET UNITYSDK_OFFSET(0x987EC20)
#define LOOKDEVCONTROLLERMANAGER_UPDATE_OFFSET UNITYSDK_OFFSET(0x987F450)
#define LOOKDEVCONTROLLERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x987F3E0)

inline static constexpr unsigned int LookDevControllerManager_TypeDefinitionIndex = 21919;

class LookDevControllerManager : public ::UnityEngine::MonoBehaviour
{
public:
	static ::System::Boolean* StaticGet_HasEditorInited()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LookDevControllerManager_TypeDefinitionIndex)->GetStaticField(0x65F8, 1);
	}
	::LookDevVisualManager* _VisualManager; // 0x20
	::System::Collections::Generic::List_1<::LookDevController*>* _Controllers; // 0x28
	::E1BB710B10BCFE96* ResourcesManager; // 0x30
	::UnityEngine::GameObject* CharacterPrefab; // 0x38
	::UnityEngine::GameObject* NpcSpawner; // 0x40
	::System::Boolean IsOutdoor; // 0x48
	::System::Byte _padding0[0x7];
	::UnityEngine::GameObject* Roomprefab; // 0x50
	::System::Boolean _sphereOnCache; // 0x58
	::System::Byte _padding1[0x7];
	::System::Collections::Generic::List_1<::System::UInt32>* wearableCache; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER__CTOR_OFFSET))(this);
	}

	::System::Void OnDestroy()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_ONDESTROY_OFFSET))(this);
	}

	::System::Void InitControllers()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_INITCONTROLLERS_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_START_OFFSET))(this);
	}

	static ::System::Void LoadLookDev(::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_LOADLOOKDEV_OFFSET))(A49D34EC4D431153);
	}

	::System::Void CacheWearable(::System::Collections::Generic::List_1<::System::UInt32>* AF43C7B6E6D921D8)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_CACHEWEARABLE_OFFSET))(this, AF43C7B6E6D921D8);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_UPDATE_OFFSET))(this);
	}

	::System::Void Init()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_INIT_OFFSET))(this);
	}

	::System::Void OnDisable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_ONDISABLE_OFFSET))(this);
	}

	::System::Void OnDrawGizmos()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_ONDRAWGIZMOS_OFFSET))(this);
	}

	::System::Void Awake()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_AWAKE_OFFSET))(this);
	}

	::System::Void GenerateCode()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_GENERATECODE_OFFSET))(this);
	}

	::System::Void OnEnable()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LOOKDEVCONTROLLERMANAGER_ONENABLE_OFFSET))(this);
	}
};
