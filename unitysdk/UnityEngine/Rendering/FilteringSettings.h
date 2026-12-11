#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Rendering/RenderQueueRange.h"
#include "unitysdk/UnityEngine/Rendering/SortingLayerRange.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x1506F1F0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x1506F180)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1506AC20)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERQUEUERANGE_OFFSET UNITYSDK_OFFSET(0x1506F2A0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_OP_EQUALITY_OFFSET UNITYSDK_OFFSET(0x1506AF80)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_EXCLUDEMOTIONVECTOROBJECTS_OFFSET UNITYSDK_OFFSET(0x1506F1E0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_LAYERMASK_OFFSET UNITYSDK_OFFSET(0x1506F290)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_RENDERINGLAYERMASK_OFFSET UNITYSDK_OFFSET(0x1506F170)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_RENDERQUEUERANGE_OFFSET UNITYSDK_OFFSET(0x1506F0D0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_SORTINGLAYERRANGE_OFFSET UNITYSDK_OFFSET(0x1506F2B0)
#define UNITYENGINE_RENDERING_FILTERINGSETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0x1506F0E0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int FilteringSettings_TypeDefinitionIndex = 52423;

	struct alignas(4) FilteringSettings
	{
		::UnityEngine::Rendering::RenderQueueRange m_RenderQueueRange; // 0x10
		::System::Int32 m_LayerMask; // 0x18
		::System::UInt32 m_RenderingLayerMask; // 0x1C
		::System::Int32 m_ExcludeMotionVectorObjects; // 0x20
		::UnityEngine::Rendering::SortingLayerRange m_SortingLayerRange; // 0x24

		::System::Void _ctor(::System::Nullable_1<::UnityEngine::Rendering::RenderQueueRange> E0A82D32A7B08DF9, ::System::Int32 A0B637322D792280, ::System::UInt32 BF1C172DE4895591, ::System::Int32 AF2A552D431932B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Nullable_1<::UnityEngine::Rendering::RenderQueueRange>, ::System::Int32, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS__CTOR_OFFSET))(this, E0A82D32A7B08DF9, A0B637322D792280, BF1C172DE4895591, AF2A552D431932B5);
		}

		::System::Void set_renderQueueRange(::UnityEngine::Rendering::RenderQueueRange E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderQueueRange))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_RENDERQUEUERANGE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_renderingLayerMask(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_RENDERINGLAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::FilteringSettings EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_excludeMotionVectorObjects(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_EXCLUDEMOTIONVECTOROBJECTS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_layerMask(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_LAYERMASK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GETHASHCODE_OFFSET))(this);
		}

		::UnityEngine::Rendering::RenderQueueRange get_renderQueueRange()
		{
			return ((::UnityEngine::Rendering::RenderQueueRange(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_GET_RENDERQUEUERANGE_OFFSET))(this);
		}

		/*
		static ::System::Boolean op_Equality(::UnityEngine::Rendering::FilteringSettings FCE701EDA934F910, ::UnityEngine::Rendering::FilteringSettings EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::FilteringSettings, ::UnityEngine::Rendering::FilteringSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_OP_EQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Void set_sortingLayerRange(::UnityEngine::Rendering::SortingLayerRange E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::SortingLayerRange))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_FILTERINGSETTINGS_SET_SORTINGLAYERRANGE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
