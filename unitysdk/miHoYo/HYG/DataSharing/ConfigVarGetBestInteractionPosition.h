#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarVector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D2F040)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D2EEA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0x9D2F290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0x9D2F020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0x9D2F030)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9D2F810)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetBestInteractionPosition_TypeDefinitionIndex = 22841;

	class ConfigVarGetBestInteractionPosition : public ::miHoYo::HYG::DataSharing::ConfigVarVector3
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* _slotId; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x38
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _targetEntity; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETBESTINTERACTIONPOSITION_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
