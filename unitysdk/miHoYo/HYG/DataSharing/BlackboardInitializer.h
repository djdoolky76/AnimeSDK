#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardConfigPicker; }
namespace miHoYo::HYG::DataSharing { class BlackboardOwnerVarSetter; }
namespace miHoYo::HYG::DataSharing { class SingleBlackboardConfig; }

#define MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_CONVERTDEFAULT_OFFSET UNITYSDK_OFFSET(0xD1D3CF0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_GET_BLACKBOARDCONFIG_OFFSET UNITYSDK_OFFSET(0xD1D3FA0)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_ONASSETCHANGED_OFFSET UNITYSDK_OFFSET(0xD1D3E50)
#define MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER__CTOR_OFFSET UNITYSDK_OFFSET(0xD1D3EF0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int BlackboardInitializer_TypeDefinitionIndex = 17567;

	class BlackboardInitializer : public ::System::Object
	{
	public:
		::miHoYo::JsonPicker_1<::miHoYo::HYG::DataSharing::SingleBlackboardConfig*>* singlePicker; // 0x10
		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* _blackboardConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::BlackboardOwnerVarSetter*>* parameters; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER__CTOR_OFFSET))(this);
		}

		::System::Void ConvertDefault()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_CONVERTDEFAULT_OFFSET))(this);
		}

		::System::Void OnAssetChanged()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_ONASSETCHANGED_OFFSET))(this);
		}

		::miHoYo::HYG::DataSharing::BlackboardConfigPicker* get_BlackboardConfig()
		{
			return ((::miHoYo::HYG::DataSharing::BlackboardConfigPicker*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_BLACKBOARDINITIALIZER_GET_BLACKBOARDCONFIG_OFFSET))(this);
		}
	};
}
