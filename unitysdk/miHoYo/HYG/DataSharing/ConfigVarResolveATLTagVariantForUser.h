#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC331660)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC331860)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xC3319D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER__CTOR_OFFSET UNITYSDK_OFFSET(0xC331850)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xC331DE0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC3319C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarResolveATLTagVariantForUser_TypeDefinitionIndex = 12308;

	class ConfigVarResolveATLTagVariantForUser : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _user; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _baseAtlTag; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARRESOLVEATLTAGVARIANTFORUSER___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
