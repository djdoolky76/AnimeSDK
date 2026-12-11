#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/OverrideAssetPickerParameterBase.h"

namespace miHoYo { template <typename T> class AssetPicker_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OverrideAssetPickerParameter_1_TypeDefinitionIndex = 11693;

	template <typename T>
	class OverrideAssetPickerParameter_1 : public ::miHoYo::HYG::OverrideAssetPickerParameterBase
	{
	public:
		::miHoYo::AssetPicker_1<T>* m_Value; // 0x0
	};
}
