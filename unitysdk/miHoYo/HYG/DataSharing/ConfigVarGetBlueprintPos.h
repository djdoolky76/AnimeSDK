#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9BC7550)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9BC7630)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS__CTOR_OFFSET UNITYSDK_OFFSET(0x9BC7860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9BC7470)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBlueprintPos_TypeDefinitionIndex = 22389;

	class ConfigVarGetBlueprintPos : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::System::UInt32 configId; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBLUEPRINTPOS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
