#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Vector4.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine::Rendering::Universal { class SurfelPersistentData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIPERFRAMEDATA_SETUP_OFFSET UNITYSDK_OFFSET(0x14D42FE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIPERFRAMEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D43E10)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int SurfelGI_SurfelGIPerFrameData_TypeDefinitionIndex = 47326;

	class SurfelGI_SurfelGIPerFrameData : public ::System::Object
	{
	public:
		::UnityEngine::ComputeBuffer* CurCompactList; // 0x10
		::Il2CppArray<::UnityEngine::Vector4>* BinBias; // 0x18
		::Il2CppArray<::UnityEngine::Vector4>* BinScale; // 0x20
		::UnityEngine::ComputeBuffer* PrevCompactList; // 0x28
		::Il2CppArray<::UnityEngine::Vector4>* BinMax; // 0x30
		::Il2CppArray<::UnityEngine::Vector4>* BinMin; // 0x38
		::UnityEngine::Matrix4x4 UVToWorld; // 0x40
		::UnityEngine::Matrix4x4 WorldToUV; // 0x80
		::System::Int32 FrameID; // 0xC0
		::System::Int32 BinCount; // 0xC4
		::UnityEngine::Matrix4x4 CameraToWorld; // 0xC8
		::UnityEngine::Matrix4x4 UVToCamera; // 0x108
		::UnityEngine::Vector3 CameraPos; // 0x148
		::UnityEngine::Matrix4x4 WorldToCamera; // 0x154
		::UnityEngine::Matrix4x4 CameraToUV; // 0x194

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIPERFRAMEDATA__CTOR_OFFSET))(this);
		}

		::System::Void SetUp(::UnityEngine::Rendering::Universal::SurfelPersistentData* AB86B43DFE29D347, ::UnityEngine::Camera* A28C0032EBE9726B, ::System::Int32 FDA85F5C62702B63)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::SurfelPersistentData*, ::UnityEngine::Camera*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_SURFELGI_SURFELGIPERFRAMEDATA_SETUP_OFFSET))(this, AB86B43DFE29D347, A28C0032EBE9726B, FDA85F5C62702B63);
		}
	};
}
