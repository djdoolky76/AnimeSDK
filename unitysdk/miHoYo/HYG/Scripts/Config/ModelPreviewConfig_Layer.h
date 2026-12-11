#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Scripts::Config { class ModelPreviewData; }

#define MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LAYER_GET_VALID_OFFSET UNITYSDK_OFFSET(0xD098E10)

namespace miHoYo::HYG::Scripts::Config
{
	inline static constexpr unsigned int ModelPreviewConfig_Layer_TypeDefinitionIndex = 17165;

	struct alignas(8) ModelPreviewConfig_Layer
	{
		::System::String* ViewName; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* Cfgs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* TypeCfgs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Scripts::Config::ModelPreviewData*>* FurnitureCfgs; // 0x28

		::System::Boolean get_Valid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_SCRIPTS_CONFIG_MODELPREVIEWCONFIG_LAYER_GET_VALID_OFFSET))(this);
		}
	};
}
