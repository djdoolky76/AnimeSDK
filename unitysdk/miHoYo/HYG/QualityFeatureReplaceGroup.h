#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/ESettingEntryType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class QualityFeatureReplaceRule; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACEGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0xC5EE400)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceGroup_TypeDefinitionIndex = 13440;

	class QualityFeatureReplaceGroup : public ::System::Object
	{
	public:
		::miHoYo::HYG::ESettingEntryType entryType; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::miHoYo::HYG::QualityFeatureReplaceRule*>* rules; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACEGROUP__CTOR_OFFSET))(this);
		}
	};
}
