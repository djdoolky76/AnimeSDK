#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DG/Tweening/Ease.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"
#include "unitysdk/UnityEngine/Bounds.h"

namespace MoleMole { class MapLayerOrderInfo; }
namespace MoleMole { class MapOverrideBounds; }
namespace MoleMole { class RadarStateChangeImageConfig; }
namespace MoleMole { class SerializableDecalAreaData; }
namespace MoleMole { class UIThreeDMapConfig; }
namespace MoleMole { class UrbanMapAlertAreaStyle; }
namespace MoleMole { class UrbanMapMeshLayerInfo; }
namespace MoleMole { class UrbanMapMeshLayerInfoConfigPath; }
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIGUIURBANMAP_GETCONFIGBYKEY_OFFSET UNITYSDK_OFFSET(0x1B8F29D0)
#define MOLEMOLE_CONFIGUIURBANMAP_TRYGETURBANMAPMESHLAYEROVERRIDEBOUNDS_OFFSET UNITYSDK_OFFSET(0x1B8F2840)
#define MOLEMOLE_CONFIGUIURBANMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1B8F2A50)

namespace MoleMole
{
	inline static constexpr unsigned int ConfigUIUrbanMap_TypeDefinitionIndex = 96495;

	class ConfigUIUrbanMap : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		// static const ::System::String* ConfigPath; // 0x0
		// static const ::System::String* JsonPathDirectory; // 0x0
		// static const ::System::String* BytesPathDirectory; // 0x0
		::System::Collections::Generic::List_1<::MoleMole::UIThreeDMapConfig*>* MapConfigs; // 0x58
		::System::Collections::Generic::List_1<::MoleMole::UrbanMapMeshLayerInfoConfigPath*>* MeshLayerInfoConfigPaths; // 0x60
		::System::Collections::Generic::List_1<::MoleMole::UrbanMapMeshLayerInfo*>* OverrideMeshLayerInfos; // 0x68
		::System::Collections::Generic::List_1<::MoleMole::MapOverrideBounds*>* MapOverrideBoundsList; // 0x70
		::MoleMole::UrbanMapAlertAreaStyle* MinimapAlertAreaStyle; // 0x78
		::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::UrbanMapMeshLayerInfo*>* _meshLayerInfoDict; // 0x80
		::System::Single CheckGroupDis; // 0x88
		::System::Single StartScaleRate; // 0x8C
		::System::Single StartDuration; // 0x90
		::DG::Tweening::Ease StartEase; // 0x94
		::System::Single ExitTargetScaleRate; // 0x98
		::System::Single ExitDuration; // 0x9C
		::DG::Tweening::Ease ExitEase; // 0xA0
		::System::Single WaitGlichTime; // 0xA4
		::System::Single ExWaitTime; // 0xA8
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::MoleMole::SerializableDecalAreaData*>* DecalAreaDataProfile; // 0xB0
		::System::Collections::Generic::List_1<::System::Object*>* LiftPosInfos; // 0xB8
		::System::Collections::Generic::List_1<::MoleMole::MapLayerOrderInfo*>* LayerOrderInfos; // 0xC0
		::System::Collections::Generic::List_1<::MoleMole::MapLayerOrderInfo*>* RadarLayerOrderInfos; // 0xC8
		::System::Collections::Generic::List_1<::MoleMole::RadarStateChangeImageConfig*>* RadarStateChangeImageConfigs; // 0xD0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIURBANMAP__CTOR_OFFSET))(this);
		}

		::System::Boolean TryGetUrbanMapMeshLayerOverrideBounds(::System::Int32 areaId, ::System::Int32 layer, ::UnityEngine::Bounds& bounds)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Bounds&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIURBANMAP_TRYGETURBANMAPMESHLAYEROVERRIDEBOUNDS_OFFSET))(this, areaId, layer, bounds);
		}

		::MoleMole::UIThreeDMapConfig* GetConfigByKey()
		{
			return ((::MoleMole::UIThreeDMapConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIGUIURBANMAP_GETCONFIGBYKEY_OFFSET))(this);
		}
	};
}
