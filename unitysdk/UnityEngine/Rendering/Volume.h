#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Collider; }
namespace UnityEngine::Rendering { class VolumeProfile; }

#define UNITYENGINE_RENDERING_VOLUME_GET_COLLIDERS_OFFSET UNITYSDK_OFFSET(0x14CBF4A0)
#define UNITYENGINE_RENDERING_VOLUME_GET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x14CBEE30)
#define UNITYENGINE_RENDERING_VOLUME_GET_PROFILEREF_OFFSET UNITYSDK_OFFSET(0x14CBF4B0)
#define UNITYENGINE_RENDERING_VOLUME_GET_PROFILE_OFFSET UNITYSDK_OFFSET(0x14C835F0)
#define UNITYENGINE_RENDERING_VOLUME_HASINSTANTIATEDPROFILE_OFFSET UNITYSDK_OFFSET(0x14C83590)
#define UNITYENGINE_RENDERING_VOLUME_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14CBF270)
#define UNITYENGINE_RENDERING_VOLUME_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14CBEF20)
#define UNITYENGINE_RENDERING_VOLUME_SET_ISGLOBAL_OFFSET UNITYSDK_OFFSET(0x14CBF740)
#define UNITYENGINE_RENDERING_VOLUME_SET_PROFILE_OFFSET UNITYSDK_OFFSET(0x14CBF490)
#define UNITYENGINE_RENDERING_VOLUME_UPDATELAYER_OFFSET UNITYSDK_OFFSET(0x14CBEE40)
#define UNITYENGINE_RENDERING_VOLUME_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CBF540)
#define UNITYENGINE_RENDERING_VOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBF750)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int Volume_TypeDefinitionIndex = 54376;

	class Volume : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean m_IsGlobal; // 0x20
		::System::Byte _padding0[0x3];
		::System::Single priority; // 0x24
		::System::Single blendDistance; // 0x28
		::System::Single weight; // 0x2C
		::UnityEngine::Rendering::VolumeProfile* sharedProfile; // 0x30
		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* m_Colliders; // 0x38
		::System::Int32 m_PreviousLayer; // 0x40
		::System::Single m_PreviousPriority; // 0x44
		::UnityEngine::Rendering::VolumeProfile* m_InternalProfile; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME__CTOR_OFFSET))(this);
		}

		::System::Boolean HasInstantiatedProfile()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_HASINSTANTIATEDPROFILE_OFFSET))(this);
		}

		::System::Boolean get_isGlobal()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_GET_ISGLOBAL_OFFSET))(this);
		}

		::System::Void UpdateLayer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_UPDATELAYER_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeProfile* get_profile()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_GET_PROFILE_OFFSET))(this);
		}

		::System::Void set_profile(::UnityEngine::Rendering::VolumeProfile* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::VolumeProfile*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_SET_PROFILE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* get_colliders()
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Collider*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_GET_COLLIDERS_OFFSET))(this);
		}

		::UnityEngine::Rendering::VolumeProfile* get_profileRef()
		{
			return ((::UnityEngine::Rendering::VolumeProfile*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_GET_PROFILEREF_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_UPDATE_OFFSET))(this);
		}

		::System::Void set_isGlobal(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_VOLUME_SET_ISGLOBAL_OFFSET))(this, E195662459BB85EA);
		}
	};
}
