#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/InstanceCreateRequestHandle.h"
#include "unitysdk/NapStreaming/NapStreamingData_StreamingGridData_StreamingGridRuntime.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace NapStreaming { class NapStreamingData_StreamingGridData; }
namespace UnityEngine { class Object; }

#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_CANCELORIGININSTANTIATION_OFFSET UNITYSDK_OFFSET(0x158E2AE0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_ONORIGINASSETLOADED_OFFSET UNITYSDK_OFFSET(0x158E2B60)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_ONORIGININSTANTIATED_OFFSET UNITYSDK_OFFSET(0x158E3150)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_SWITCHTOLOADING_OFFSET UNITYSDK_OFFSET(0x158E3770)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x158E2AD0)
#define NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___BASE_CANCELORIGININSTANTIATION_OFFSET UNITYSDK_OFFSET(0x158E3E30)

namespace NapStreaming
{
	inline static constexpr unsigned int NapStreamingData_StreamingGridData_StandardStreamingGridRuntime_TypeDefinitionIndex = 87199;

	class NapStreamingData_StreamingGridData_StandardStreamingGridRuntime : public ::NapStreaming::NapStreamingData_StreamingGridData_StreamingGridRuntime
	{
	public:
		::Foundation::InstanceCreateRequestHandle originInstanceHandle; // 0xC0
		::System::Int32 originLoadVersion; // 0xE0

		::System::Void _ctor(::NapStreaming::NapStreamingData_StreamingGridData* grid)
		{
			return ((::System::Void(*)(::PVOID, ::NapStreaming::NapStreamingData_StreamingGridData*))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME__CTOR_OFFSET))(this, grid);
		}

		::System::Void CancelOriginInstantiation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_CANCELORIGININSTANTIATION_OFFSET))(this);
		}

		::System::Void OnOriginAssetLoaded(::UnityEngine::Object* asset, ::Foundation::AssetRequestHandle assetHandle, ::System::Int32 loadVersion)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_ONORIGINASSETLOADED_OFFSET))(this, asset, assetHandle, loadVersion);
		}

		::System::Void OnOriginInstantiated(::UnityEngine::Object* instance, ::System::Int32 loadVersion)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::Int32))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_ONORIGININSTANTIATED_OFFSET))(this, instance, loadVersion);
		}

		::System::Void SwitchToLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME_SWITCHTOLOADING_OFFSET))(this);
		}

		::System::Void __base_CancelOriginInstantiation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NAPSTREAMING_NAPSTREAMINGDATA_STREAMINGGRIDDATA_STANDARDSTREAMINGGRIDRUNTIME___BASE_CANCELORIGININSTANTIATION_OFFSET))(this);
		}
	};
}
