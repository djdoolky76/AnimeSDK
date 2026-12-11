#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA74B640)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA74B500)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xA74B7F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT__CTOR_OFFSET UNITYSDK_OFFSET(0xA74B7E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xA74B7D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA74B4F0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsAnyATLTagDynamicMaskingSit_TypeDefinitionIndex = 2863;

	class ConfigVarIsAnyATLTagDynamicMaskingSit : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Collections::Generic::IList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>* _atlTags; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _entity; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYATLTAGDYNAMICMASKINGSIT_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
