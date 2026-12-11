#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarEventBindingInfo.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class ConfigVarValueManager_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x8D277F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x8D27910)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_MARKDIRTY_OFFSET UNITYSDK_OFFSET(0x8D27C00)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_TRYGETDIRTY_OFFSET UNITYSDK_OFFSET(0x8D27AC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D27D00)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarEventDirtyBindingInfo_TypeDefinitionIndex = 21038;

	class ConfigVarEventDirtyBindingInfo : public ::miHoYo::HYG::DataSharing::ConfigVarEventBindingInfo
	{
	public:
		::miHoYo::HYG::DataSharing::ConfigVarValueManager_1<::System::Boolean>* DirtyManager; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO__CTOR_OFFSET))(this);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_CLEAR_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean TryGetDirty(::System::Boolean& E56B837B7260B21E, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean&, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_TRYGETDIRTY_OFFSET))(this, E56B837B7260B21E, FACD45542242DFC4);
		}

		::System::Void MarkDirty(::System::Boolean E56B837B7260B21E, ::System::UInt64 FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVAREVENTDIRTYBINDINGINFO_MARKDIRTY_OFFSET))(this, E56B837B7260B21E, FACD45542242DFC4);
		}
	};
}
