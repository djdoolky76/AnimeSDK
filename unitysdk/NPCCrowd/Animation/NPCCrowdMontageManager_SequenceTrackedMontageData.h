#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/NPCCrowd/Animation/NPCCrowdMontageManager_SequenceLayerSourceData.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETLAYERORINVALID_OFFSET UNITYSDK_OFFSET(0x1080BEE0)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETLAYERSOURCES_OFFSET UNITYSDK_OFFSET(0x1080C060)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETMAXLAYERINDEXORDEFAULT_OFFSET UNITYSDK_OFFSET(0x1080C0A0)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_HASANYVALIDLAYER_OFFSET UNITYSDK_OFFSET(0x1080BE80)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_INVALID_OFFSET UNITYSDK_OFFSET(0x1080BC80)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_SETLAYER_OFFSET UNITYSDK_OFFSET(0x1080BFB0)
#define NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x1080BDC0)

namespace NPCCrowd::Animation
{
	inline static constexpr unsigned int NPCCrowdMontageManager_SequenceTrackedMontageData_TypeDefinitionIndex = 43355;

	class NPCCrowdMontageManager_SequenceTrackedMontageData : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Object*>* _layerSourceMap; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA__CTOR_OFFSET))(this);
		}

		static ::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceTrackedMontageData* Invalid()
		{
			return ((::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceTrackedMontageData*(*)())((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_INVALID_OFFSET))();
		}

		::System::Boolean HasAnyValidLayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_HASANYVALIDLAYER_OFFSET))(this);
		}

		::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceLayerSourceData GetLayerOrInvalid(::System::Int32 layerIndex)
		{
			return ((::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceLayerSourceData(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETLAYERORINVALID_OFFSET))(this, layerIndex);
		}

		::System::Void SetLayer(::System::Int32 layerIndex, ::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceLayerSourceData layerData)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::NPCCrowd::Animation::NPCCrowdMontageManager_SequenceLayerSourceData))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_SETLAYER_OFFSET))(this, layerIndex, layerData);
		}

		::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>* GetLayerSources()
		{
			return ((::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::System::Int32, ::System::Object*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETLAYERSOURCES_OFFSET))(this);
		}

		::System::Int32 GetMaxLayerIndexOrDefault(::System::Int32 defaultCount)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NPCCROWD_ANIMATION_NPCCROWDMONTAGEMANAGER_SEQUENCETRACKEDMONTAGEDATA_GETMAXLAYERINDEXORDEFAULT_OFFSET))(this, defaultCount);
		}
	};
}
