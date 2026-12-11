#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7B2F90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B3140)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB7B3290)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY__CTOR_OFFSET UNITYSDK_OFFSET(0xB7B3280)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB7B3120)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB7B3130)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetStateAnimFurnitureAnimDelay_TypeDefinitionIndex = 8818;

	class ConfigVarGetStateAnimFurnitureAnimDelay : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _targetState; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETSTATEANIMFURNITUREANIMDELAY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}
	};
}
