#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideParameter.h"

#define MIHOYO_HYG_OVERRIDEASSETPICKERPARAMETERBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x8A2CEB0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideAssetPickerParameterBase_TypeDefinitionIndex = 20236;

	class OverrideAssetPickerParameterBase : public ::miHoYo::HYG::OverrideParameter
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OVERRIDEASSETPICKERPARAMETERBASE__CTOR_OFFSET))(this);
		}
	};
}
