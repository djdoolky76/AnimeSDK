#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9CA4670)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9CA4250)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9CA4390)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID__CTOR_OFFSET UNITYSDK_OFFSET(0x9CA4650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9CA4660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9CA4240)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsIncreaseStateFurnitureStateTagValid_TypeDefinitionIndex = 22728;

	class ConfigVarIsIncreaseStateFurnitureStateTagValid : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _stateTag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* _entityGuid; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISINCREASESTATEFURNITURESTATETAGVALID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
