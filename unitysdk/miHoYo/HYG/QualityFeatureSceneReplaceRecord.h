#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class BaseQualityFeature; }

#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACERECORD_APPLY_OFFSET UNITYSDK_OFFSET(0x8B63470)
#define MIHOYO_HYG_QUALITYFEATURESCENEREPLACERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x8B633E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureSceneReplaceRecord_TypeDefinitionIndex = 20572;

	class QualityFeatureSceneReplaceRecord : public ::System::Object
	{
	public:
		::System::UInt32 sceneId; // 0x10
		::miHoYo::HYG::ESettingEntryType entryType; // 0x14
		::System::Int32 optionIndex; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::BaseQualityFeature*>*>* QualityFeatures; // 0x20
		::System::Boolean _inited; // 0x28
		::System::Byte _padding1[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseQualityFeature*>* _loadedFeatures; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACERECORD__CTOR_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATURESCENEREPLACERECORD_APPLY_OFFSET))(this);
		}
	};
}
