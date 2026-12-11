#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C4C510)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4C0F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9C4C230)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG__CTOR_OFFSET UNITYSDK_OFFSET(0x9C4C6B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9C4C6A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9C4C6C0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetPrioritizedInteractTag_TypeDefinitionIndex = 22575;

	class ConfigVarGetPrioritizedInteractTag : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETPRIORITIZEDINTERACTTAG___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
