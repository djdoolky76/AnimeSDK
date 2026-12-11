#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_CALCULATEAABB_OFFSET UNITYSDK_OFFSET(0x14CA4CF0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_CALCULATECENTERANDSIZE_OFFSET UNITYSDK_OFFSET(0x14CA5140)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_EQUALS_OFFSET UNITYSDK_OFFSET(0x14CA5760)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x14CA54A0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x14CA5250)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14CA4B90)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14CA4BF0)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14CA4C50)
#define UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_OFFSET UNITYSDK_OFFSET(0x14CA4A20)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeReferenceVolume_Volume_TypeDefinitionIndex = 54235;

	struct alignas(4) ProbeReferenceVolume_Volume
	{
		::UnityEngine::Vector3 corner; // 0x10
		::UnityEngine::Vector3 X; // 0x1C
		::UnityEngine::Vector3 Y; // 0x28
		::UnityEngine::Vector3 Z; // 0x34
		::System::Single maxSubdivisionMultiplier; // 0x40
		::System::Single minSubdivisionMultiplier; // 0x44

		::System::Void _ctor(::UnityEngine::Matrix4x4 FC26E0819EF4DB96, ::System::Single BF60363C8C9D9CF6, ::System::Single BA1FEA696972473B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_OFFSET))(this, FC26E0819EF4DB96, BF60363C8C9D9CF6, BA1FEA696972473B);
		}

		::System::Void _ctor_1(::UnityEngine::Vector3 EF8C44A015BB8844, ::UnityEngine::Vector3 E664BD8100CE59CC, ::UnityEngine::Vector3 F34907E81C50817A, ::UnityEngine::Vector3 B7F5B0F3BAB0703F, ::System::Single BF60363C8C9D9CF6, ::System::Single BA1FEA696972473B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_1_OFFSET))(this, EF8C44A015BB8844, E664BD8100CE59CC, F34907E81C50817A, B7F5B0F3BAB0703F, BF60363C8C9D9CF6, BA1FEA696972473B);
		}

		/*
		::System::Void _ctor_2(::UnityEngine::Rendering::ProbeReferenceVolume_Volume E2215FFC2E647B49)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Volume))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_2_OFFSET))(this, E2215FFC2E647B49);
		}
		*/

		::System::Void _ctor_3(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME__CTOR_3_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::UnityEngine::Bounds CalculateAABB()
		{
			return ((::UnityEngine::Bounds(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_CALCULATEAABB_OFFSET))(this);
		}

		::System::Void CalculateCenterAndSize(::UnityEngine::Vector3& FDA3051A4860F5DD, ::UnityEngine::Vector3& F0C4195D45FF4AC5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3&, ::UnityEngine::Vector3&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_CALCULATECENTERANDSIZE_OFFSET))(this, FDA3051A4860F5DD, F0C4195D45FF4AC5);
		}

		::System::Void Transform(::UnityEngine::Matrix4x4 FC26E0819EF4DB96)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Matrix4x4))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_TRANSFORM_OFFSET))(this, FC26E0819EF4DB96);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::ProbeReferenceVolume_Volume EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ProbeReferenceVolume_Volume))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEREFERENCEVOLUME_VOLUME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
