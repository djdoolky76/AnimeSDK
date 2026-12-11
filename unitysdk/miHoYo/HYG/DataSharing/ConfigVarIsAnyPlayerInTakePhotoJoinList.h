#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F68530)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F68820)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9F68650)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x9F68940)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9F68960)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F68950)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsAnyPlayerInTakePhotoJoinList_TypeDefinitionIndex = 23531;

	class ConfigVarIsAnyPlayerInTakePhotoJoinList : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _npc; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISANYPLAYERINTAKEPHOTOJOINLIST___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
