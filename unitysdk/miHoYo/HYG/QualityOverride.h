#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class BaseQualityFeature; }

#define MIHOYO_HYG_QUALITYOVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xB0B6C40)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QualityOverride_TypeDefinitionIndex = 6193;

	class QualityOverride : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::BaseQualityFeature*>* QualityFeatures; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_QUALITYOVERRIDE__CTOR_OFFSET))(this);
		}
	};
}
