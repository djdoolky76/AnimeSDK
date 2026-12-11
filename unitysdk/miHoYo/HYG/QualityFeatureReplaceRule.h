#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class A753CCD857C4BC83;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class AssetPicker_1; }
namespace miHoYo::HYG { class BaseQualityFeature; }
namespace miHoYo::HYG { class QualityFeatureReplaceTable; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACERULE_APPLY_OFFSET UNITYSDK_OFFSET(0xC492CF0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACERULE_ISMATCH_OFFSET UNITYSDK_OFFSET(0xC492E40)
#define MIHOYO_HYG_QUALITYFEATUREREPLACERULE__CTOR_OFFSET UNITYSDK_OFFSET(0xC492DB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceRule_TypeDefinitionIndex = 13018;

	class QualityFeatureReplaceRule : public ::System::Object
	{
	public:
		::A753CCD857C4BC83* condition; // 0x10
		::System::Int32 optionIndex; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::AssetPicker_1<::miHoYo::HYG::BaseQualityFeature*>*>* QualityFeatures; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACERULE__CTOR_OFFSET))(this);
		}

		::System::Void Apply(::miHoYo::HYG::QualityFeatureReplaceTable* BD91A5D348640D30)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::QualityFeatureReplaceTable*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACERULE_APPLY_OFFSET))(this, BD91A5D348640D30);
		}

		::System::Boolean IsMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACERULE_ISMATCH_OFFSET))(this);
		}
	};
}
