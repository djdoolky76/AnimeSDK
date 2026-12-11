#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class GUIContent; }
namespace UnityEngine::Rendering { class DebugUI_EnumField; }

#define UNITYENGINE_RENDERING_CAMERASWITCHER_GETCAMERACOUNT_OFFSET UNITYSDK_OFFSET(0x14C8F310)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_GETNEXTCAMERA_OFFSET UNITYSDK_OFFSET(0x14C8F2B0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14C8F340)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14C8F3E0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER_SETCAMERAINDEX_OFFSET UNITYSDK_OFFSET(0x14C8EE00)
#define UNITYENGINE_RENDERING_CAMERASWITCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x14C8FC20)
#define UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_0_OFFSET UNITYSDK_OFFSET(0x14C8F2A0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_1_OFFSET UNITYSDK_OFFSET(0x14C8EDF0)
#define UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_2_OFFSET UNITYSDK_OFFSET(0x14C8F330)
#define UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_3_OFFSET UNITYSDK_OFFSET(0x14C8F300)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int CameraSwitcher_TypeDefinitionIndex = 54198;

	class CameraSwitcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::Il2CppArray<::UnityEngine::Camera*>* m_Cameras; // 0x20
		::System::Int32 m_CurrentCameraIndex; // 0x28
		::System::Byte _padding0[0x4];
		::UnityEngine::Camera* m_OriginalCamera; // 0x30
		::UnityEngine::Vector3 m_OriginalCameraPosition; // 0x38
		::UnityEngine::Quaternion m_OriginalCameraRotation; // 0x44
		::System::Byte _padding1[0x4];
		::UnityEngine::Camera* m_CurrentCamera; // 0x58
		::Il2CppArray<::UnityEngine::GUIContent*>* m_CameraNames; // 0x60
		::Il2CppArray<::System::Int32>* m_CameraIndices; // 0x68
		::UnityEngine::Rendering::DebugUI_EnumField* m_DebugEntry; // 0x70
		::System::Int32 m_DebugEntryEnumIndex; // 0x78

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER__CTOR_OFFSET))(this);
		}

		::System::Void _OnEnable_b__10_1(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 _OnEnable_b__10_0()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_0_OFFSET))(this);
		}

		::UnityEngine::Camera* GetNextCamera()
		{
			return ((::UnityEngine::Camera*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER_GETNEXTCAMERA_OFFSET))(this);
		}

		::System::Void _OnEnable_b__10_3(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetCameraIndex(::System::Int32 A49D34EC4D431153)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER_SETCAMERAINDEX_OFFSET))(this, A49D34EC4D431153);
		}

		::System::Int32 _OnEnable_b__10_2()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER__ONENABLE_B__10_2_OFFSET))(this);
		}

		::System::Int32 GetCameraCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER_GETCAMERACOUNT_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER_ONDISABLE_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_CAMERASWITCHER_ONENABLE_OFFSET))(this);
		}
	};
}
