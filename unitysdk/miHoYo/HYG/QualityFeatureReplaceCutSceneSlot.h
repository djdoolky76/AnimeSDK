#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACECUTSCENESLOT_ISMATCH_OFFSET UNITYSDK_OFFSET(0xB807350)
#define MIHOYO_HYG_QUALITYFEATUREREPLACECUTSCENESLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB807550)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceCutSceneSlot_TypeDefinitionIndex = 9022;

	class QualityFeatureReplaceCutSceneSlot : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* cutSceneIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACECUTSCENESLOT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACECUTSCENESLOT_ISMATCH_OFFSET))(this);
		}
	};
}
