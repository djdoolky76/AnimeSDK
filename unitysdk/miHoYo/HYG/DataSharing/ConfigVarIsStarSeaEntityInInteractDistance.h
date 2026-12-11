#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB277090)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB276F70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB2771D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE__CTOR_OFFSET UNITYSDK_OFFSET(0xB2771B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB2771C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB276F60)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarIsStarSeaEntityInInteractDistance_TypeDefinitionIndex = 6842;

	class ConfigVarIsStarSeaEntityInInteractDistance : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _entity; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARISSTARSEAENTITYININTERACTDISTANCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
