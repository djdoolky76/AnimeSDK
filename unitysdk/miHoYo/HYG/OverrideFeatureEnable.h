#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/BaseQualityFeature.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_OVERRIDEFEATUREENABLE_APPLY_OFFSET UNITYSDK_OFFSET(0xCAA3A10)
#define MIHOYO_HYG_OVERRIDEFEATUREENABLE__CTOR_OFFSET UNITYSDK_OFFSET(0xCAA4100)
#define MIHOYO_HYG_OVERRIDEFEATUREENABLE___IFIXBASEPROXY_APPLY_OFFSET UNITYSDK_OFFSET(0xCAA3A00)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideFeatureEnable_TypeDefinitionIndex = 1617;

	class OverrideFeatureEnable : public ::miHoYo::HYG::BaseQualityFeature
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* FeatureEnableSettings; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFEATUREENABLE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFEATUREENABLE___IFIXBASEPROXY_APPLY_OFFSET))(this);
		}

		::System::Void Apply()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEFEATUREENABLE_APPLY_OFFSET))(this);
		}
	};
}
