#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LayerBatch.h"
#include "unitysdk/UnityEngine/SortingLayer.h"

namespace UnityEngine::Rendering::Universal { class ILight2DCullResult; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_CALCULATEBATCHES_OFFSET UNITYSDK_OFFSET(0x14E4A160)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_CANBATCHLIGHTSINLAYER_OFFSET UNITYSDK_OFFSET(0x14E683D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_FINDUPPERBOUNDINBATCH_OFFSET UNITYSDK_OFFSET(0x14E68380)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_GET_MAXTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x14E68AE0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_INITIALIZEBATCHINFOS_OFFSET UNITYSDK_OFFSET(0x14E689C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_INITIALIZEBUDGET_OFFSET UNITYSDK_OFFSET(0x14E49900)
#define UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_SET_MAXTEXTURECOUNT_OFFSET UNITYSDK_OFFSET(0x14E689B0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LayerUtility_TypeDefinitionIndex = 48069;

	class LayerUtility : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>** StaticGet_s_LayerBatches()
		{
			return (::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>**)Il2CppClass::FromTypeDefinitionIndex(LayerUtility_TypeDefinitionIndex)->GetStaticField(0x29980, 2);
		}
		static ::System::UInt32* StaticGet__maxTextureCount_k__BackingField()
		{
			return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LayerUtility_TypeDefinitionIndex)->GetStaticField(0xBAFC, 1);
		}

		static ::System::Int32 FindUpperBoundInBatch(::System::Int32 E65555746B9EC366, ::Il2CppArray<::UnityEngine::SortingLayer>* F825E57C53344FF0, ::UnityEngine::Rendering::Universal::ILight2DCullResult* B3B9998308156776)
		{
			return ((::System::Int32(*)(::System::Int32, ::Il2CppArray<::UnityEngine::SortingLayer>*, ::UnityEngine::Rendering::Universal::ILight2DCullResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_FINDUPPERBOUNDINBATCH_OFFSET))(E65555746B9EC366, F825E57C53344FF0, B3B9998308156776);
		}

		static ::System::Void set_maxTextureCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_SET_MAXTEXTURECOUNT_OFFSET))(E195662459BB85EA);
		}

		static ::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>* CalculateBatches(::UnityEngine::Rendering::Universal::ILight2DCullResult* B3B9998308156776, ::System::Int32& A96C7A4968BD7CC8)
		{
			return ((::Il2CppArray<::UnityEngine::Rendering::Universal::LayerBatch>*(*)(::UnityEngine::Rendering::Universal::ILight2DCullResult*, ::System::Int32&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_CALCULATEBATCHES_OFFSET))(B3B9998308156776, A96C7A4968BD7CC8);
		}

		static ::System::Boolean CanBatchLightsInLayer(::System::Int32 E02F014F21535B1D, ::System::Int32 ECE24DF44F9E7A8B, ::Il2CppArray<::UnityEngine::SortingLayer>* F825E57C53344FF0, ::UnityEngine::Rendering::Universal::ILight2DCullResult* B3B9998308156776)
		{
			return ((::System::Boolean(*)(::System::Int32, ::System::Int32, ::Il2CppArray<::UnityEngine::SortingLayer>*, ::UnityEngine::Rendering::Universal::ILight2DCullResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_CANBATCHLIGHTSINLAYER_OFFSET))(E02F014F21535B1D, ECE24DF44F9E7A8B, F825E57C53344FF0, B3B9998308156776);
		}

		static ::System::UInt32 get_maxTextureCount()
		{
			return ((::System::UInt32(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_GET_MAXTEXTURECOUNT_OFFSET))();
		}

		static ::System::Void InitializeBudget(::System::UInt32 EDD648C6DA7F4D11)
		{
			return ((::System::Void(*)(::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_INITIALIZEBUDGET_OFFSET))(EDD648C6DA7F4D11);
		}

		static ::System::Void InitializeBatchInfos(::Il2CppArray<::UnityEngine::SortingLayer>* ACA219E6975394D3)
		{
			return ((::System::Void(*)(::Il2CppArray<::UnityEngine::SortingLayer>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LAYERUTILITY_INITIALIZEBATCHINFOS_OFFSET))(ACA219E6975394D3);
		}
	};
}
