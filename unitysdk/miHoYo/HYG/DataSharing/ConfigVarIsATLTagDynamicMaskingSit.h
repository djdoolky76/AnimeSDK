#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFC2CD0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC28B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xAFC29F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT__CTOR_OFFSET UNITYSDK_OFFSET(0xAFC2CC0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xAFC2E70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFC2E60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsATLTagDynamicMaskingSit_TypeDefinitionIndex = 5750;

	class ConfigVarIsATLTagDynamicMaskingSit : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _atlTag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _entity; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
