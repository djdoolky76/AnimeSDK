#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"

namespace System { class Object; }
namespace System { class String; }

#define UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15034A00)
#define UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x150348F0)
#define UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15034AA0)
#define UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15034860)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int PerObjectShadowDrawingSettings_TypeDefinitionIndex = 52025;

	struct alignas(4) PerObjectShadowDrawingSettings
	{
		::UnityEngine::Rendering::CullingResults m_CullingResults; // 0x10
		::System::Int32 m_LightIndex; // 0x20
		::System::Int32 m_ShadowmapWidth; // 0x24
		::System::Int32 m_ShadowmapHeight; // 0x28
		::System::Int32 m_EntitySizeWidth; // 0x2C
		::System::Int32 m_EntitySizeHeight; // 0x30
		::System::Int32 m_PerObjectWorldToShadowArrayId; // 0x34
		::System::Int32 m_PerObjectUVScaleAndOffsetArrayId; // 0x38
		::System::Single m_BoundScale; // 0x3C
		::System::Boolean m_EncapsulateSphereLandAABB; // 0x40

		::System::Void _ctor(::UnityEngine::Rendering::CullingResults A98512DACC155327, ::System::Int32 EBA5DE78B1B7F19B, ::System::Int32 B19EEDDCF370AAD2, ::System::Int32 BFC6BF771B4D80FA, ::System::Int32 F8FC14B50899DD13, ::System::Int32 B917F58B37D08981, ::System::Single F9BE63AC1319025A, ::System::Boolean FDC43B80CB88E8D8, ::System::String* BFEB876BDD1B304A, ::System::String* B39B91C675625EE5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CullingResults, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Single, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS__CTOR_OFFSET))(this, A98512DACC155327, EBA5DE78B1B7F19B, B19EEDDCF370AAD2, BFC6BF771B4D80FA, F8FC14B50899DD13, B917F58B37D08981, F9BE63AC1319025A, FDC43B80CB88E8D8, BFEB876BDD1B304A, B39B91C675625EE5);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_GETHASHCODE_OFFSET))(this);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::PerObjectShadowDrawingSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::PerObjectShadowDrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PEROBJECTSHADOWDRAWINGSETTINGS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/
	};
}
