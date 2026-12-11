#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB886020)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB886280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB886400)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM__CTOR_OFFSET UNITYSDK_OFFSET(0xB886A00)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB886010)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB886270)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCanInteractFrom_TypeDefinitionIndex = 9208;

	class ConfigVarCanInteractFrom : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* _fromPosition; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM__CTOR_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCANINTERACTFROM_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
