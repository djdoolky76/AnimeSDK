#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/TemporalAAQuality.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/UnityEngine/Rendering/Universal/CameraData.h"
#include "unitysdk/UnityEngine/Matrix4x4.h"

namespace System { class String; }

#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEFILTERWEIGHTS_OFFSET UNITYSDK_OFFSET(0x14D9A760)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEJITTERMATRIX_OFFSET UNITYSDK_OFFSET(0x14D9AC10)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEJITTER_OFFSET UNITYSDK_OFFSET(0x14D9A6B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_GETGRAPHICQUALITYTIER_OFFSET UNITYSDK_OFFSET(0x14D9A680)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_GET_ISMOBILERENDERPIPELINE_OFFSET UNITYSDK_OFFSET(0x14D923B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_QUERYGRAPHICQUALITYKEYWORDS_OFFSET UNITYSDK_OFFSET(0x14D9A490)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_RESETGRAPHICQUALITYCACHE_OFFSET UNITYSDK_OFFSET(0x14D9A640)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_UPDATEGRAPHICQUALITYCACHE_OFFSET UNITYSDK_OFFSET(0x14D922C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_VALIDATEANDWARN_OFFSET UNITYSDK_OFFSET(0x14D9A4C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D9AF80)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int TemporalAA_TypeDefinitionIndex = 47596;

	class TemporalAA : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Vector2>** StaticGet_taaFilterOffsets()
		{
			return (::Il2CppArray<::UnityEngine::Vector2>**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_TypeDefinitionIndex)->GetStaticField(0x28B58, 2);
		}
		static ::Il2CppArray<::System::Single>** StaticGet_taaFilterWeights()
		{
			return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_TypeDefinitionIndex)->GetStaticField(0x28B60, 2);
		}
		static ::UnityEngine::Rendering::Universal::TemporalAAQuality* StaticGet_s_GraphicQualityTier()
		{
			return (::UnityEngine::Rendering::Universal::TemporalAAQuality*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_TypeDefinitionIndex)->GetStaticField(0xB1F8, 1);
		}
		static ::System::Int32* StaticGet_s_GraphicQualityFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_TypeDefinitionIndex)->GetStaticField(0xB1FC, 1);
		}
		static ::System::Boolean* StaticGet_s_HasGraphicQualityFrame()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(TemporalAA_TypeDefinitionIndex)->GetStaticField(0xB200, 1);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA__CCTOR_OFFSET))();
		}

		static ::System::Int32 QueryGraphicQualityKeywords()
		{
			return ((::System::Int32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_QUERYGRAPHICQUALITYKEYWORDS_OFFSET))();
		}

		static ::System::String* ValidateAndWarn(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::System::String*(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_VALIDATEANDWARN_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void ResetGraphicQualityCache()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_RESETGRAPHICQUALITYCACHE_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::TemporalAAQuality GetGraphicQualityTier()
		{
			return ((::UnityEngine::Rendering::Universal::TemporalAAQuality(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_GETGRAPHICQUALITYTIER_OFFSET))();
		}

		static ::UnityEngine::Vector2 CalculateJitter(::System::Int32 E78FB1320DABBB46)
		{
			return ((::UnityEngine::Vector2(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEJITTER_OFFSET))(E78FB1320DABBB46);
		}

		static ::Il2CppArray<::System::Single>* CalculateFilterWeights(::System::Single AB9E8247745B3B6D)
		{
			return ((::Il2CppArray<::System::Single>*(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEFILTERWEIGHTS_OFFSET))(AB9E8247745B3B6D);
		}

		static ::UnityEngine::Matrix4x4 CalculateJitterMatrix(::UnityEngine::Rendering::Universal::CameraData& F8200853BC1864A9)
		{
			return ((::UnityEngine::Matrix4x4(*)(::UnityEngine::Rendering::Universal::CameraData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_CALCULATEJITTERMATRIX_OFFSET))(F8200853BC1864A9);
		}

		static ::System::Void UpdateGraphicQualityCache(::System::Int32 E78FB1320DABBB46)
		{
			return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_UPDATEGRAPHICQUALITYCACHE_OFFSET))(E78FB1320DABBB46);
		}

		static ::System::Boolean get_IsMobileRenderPipeline()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_TEMPORALAA_GET_ISMOBILERENDERPIPELINE_OFFSET))();
		}
	};
}
