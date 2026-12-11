#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Cinemachine { class CinemachineImpulseManager_ImpulseEvent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ADDIMPULSEEVENT_OFFSET UNITYSDK_OFFSET(0xD8A2840)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CLEAR_OFFSET UNITYSDK_OFFSET(0xD8A2AB0)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_EVALUATEDISSIPATIONSCALE_OFFSET UNITYSDK_OFFSET(0xD8A1960)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GETIMPULSEAT_OFFSET UNITYSDK_OFFSET(0xD8A1B20)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_CURRENTTIME_OFFSET UNITYSDK_OFFSET(0xD8A2A10)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0xD8A1910)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0xD8A2A90)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER_NEWIMPULSEEVENT_OFFSET UNITYSDK_OFFSET(0xD8A1A60)
#define CINEMACHINE_CINEMACHINEIMPULSEMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0xD8A1900)

namespace Cinemachine
{
	inline static constexpr unsigned int CinemachineImpulseManager_TypeDefinitionIndex = 57141;

	class CinemachineImpulseManager : public ::System::Object
	{
	public:
		static ::Cinemachine::CinemachineImpulseManager** StaticGet_sInstance()
		{
			return (::Cinemachine::CinemachineImpulseManager**)Il2CppClass::FromTypeDefinitionIndex(CinemachineImpulseManager_TypeDefinitionIndex)->GetStaticField(0x213F0, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* m_ExpiredEvents; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* m_ActiveEvents; // 0x18
		::System::Boolean IgnoreTimeScale; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER__CTOR_OFFSET))(this);
		}

		static ::Cinemachine::CinemachineImpulseManager* get_Instance()
		{
			return ((::Cinemachine::CinemachineImpulseManager*(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_INSTANCE_OFFSET))();
		}

		static ::System::Single EvaluateDissipationScale(::System::Single BB0582A669F51A75, ::System::Single E75C4D2748367558)
		{
			return ((::System::Single(*)(::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_EVALUATEDISSIPATIONSCALE_OFFSET))(BB0582A669F51A75, E75C4D2748367558);
		}

		::Cinemachine::CinemachineImpulseManager_ImpulseEvent* NewImpulseEvent()
		{
			return ((::Cinemachine::CinemachineImpulseManager_ImpulseEvent*(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_NEWIMPULSEEVENT_OFFSET))(this);
		}

		::System::Boolean GetImpulseAt(::UnityEngine::Vector3 A70BC917B2391DC0, ::System::Boolean A0E99E9714304FB7, ::System::Int32 B5E077604A26A057, ::UnityEngine::Vector3& AF78CCBDE604A425, ::UnityEngine::Quaternion& F4C7D247EFCF8BA4)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Boolean, ::System::Int32, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GETIMPULSEAT_OFFSET))(this, A70BC917B2391DC0, A0E99E9714304FB7, B5E077604A26A057, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void AddImpulseEvent(::Cinemachine::CinemachineImpulseManager_ImpulseEvent* E0AE31CDB5AC59D6)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineImpulseManager_ImpulseEvent*))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_ADDIMPULSEEVENT_OFFSET))(this, E0AE31CDB5AC59D6);
		}

		static ::System::Void InitializeModule()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_INITIALIZEMODULE_OFFSET))();
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_CLEAR_OFFSET))(this);
		}

		::System::Single get_CurrentTime()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_CINEMACHINEIMPULSEMANAGER_GET_CURRENTTIME_OFFSET))(this);
		}
	};
}
