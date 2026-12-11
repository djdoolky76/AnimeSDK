#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/BatchCullingProjectionType.h"
#include "unitysdk/UnityEngine/Rendering/CullingResults.h"
#include "unitysdk/UnityEngine/Rendering/ShadowSplitData.h"
#include "unitysdk/UnityEngine/ShadowObjectsFilter.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15030160)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x150300E0)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x150302E0)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_SPLITDATA_OFFSET UNITYSDK_OFFSET(0x150302C0)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_USEPEROBJECTSHADOWMAP_OFFSET UNITYSDK_OFFSET(0x150302D0)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_USERENDERINGLAYERMASKTEST_OFFSET UNITYSDK_OFFSET(0x150302B0)
#define UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x15030070)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShadowDrawingSettings_TypeDefinitionIndex = 51996;

	struct alignas(4) ShadowDrawingSettings
	{
		::UnityEngine::Rendering::CullingResults m_CullingResults; // 0x10
		::System::Int32 m_LightIndex; // 0x20
		::System::Int32 m_UseRenderingLayerMaskTest; // 0x24
		::UnityEngine::Rendering::ShadowSplitData m_SplitData; // 0x28
		::UnityEngine::ShadowObjectsFilter m_ObjectsFilter; // 0x124
		::UnityEngine::Rendering::BatchCullingProjectionType m_ProjectionType; // 0x128
		::System::Boolean m_UsePerObjectShadowmap; // 0x12C

		::System::Void _ctor(::UnityEngine::Rendering::CullingResults A98512DACC155327, ::System::Int32 EBA5DE78B1B7F19B, ::UnityEngine::Rendering::BatchCullingProjectionType E40FEF1D5211D34F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CullingResults, ::System::Int32, ::UnityEngine::Rendering::BatchCullingProjectionType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS__CTOR_OFFSET))(this, A98512DACC155327, EBA5DE78B1B7F19B, E40FEF1D5211D34F);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_useRenderingLayerMaskTest(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_USERENDERINGLAYERMASKTEST_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals_1(::UnityEngine::Rendering::ShadowDrawingSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::ShadowDrawingSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_splitData(::UnityEngine::Rendering::ShadowSplitData E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ShadowSplitData))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_SPLITDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_usePerObjectShadowmap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_SET_USEPEROBJECTSHADOWMAP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADOWDRAWINGSETTINGS_GETHASHCODE_OFFSET))(this);
		}
	};
}
