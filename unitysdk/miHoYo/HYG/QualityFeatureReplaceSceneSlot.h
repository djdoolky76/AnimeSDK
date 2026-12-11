#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_QUALITYFEATUREREPLACESCENESLOT_ISMATCH_OFFSET UNITYSDK_OFFSET(0xB14B9E0)
#define MIHOYO_HYG_QUALITYFEATUREREPLACESCENESLOT__CTOR_OFFSET UNITYSDK_OFFSET(0xB14BAD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityFeatureReplaceSceneSlot_TypeDefinitionIndex = 6482;

	class QualityFeatureReplaceSceneSlot : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* sceneIds; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACESCENESLOT__CTOR_OFFSET))(this);
		}

		::System::Boolean IsMatch()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYFEATUREREPLACESCENESLOT_ISMATCH_OFFSET))(this);
		}
	};
}
