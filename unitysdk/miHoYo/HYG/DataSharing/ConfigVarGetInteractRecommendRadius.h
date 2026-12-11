#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarFloat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB74CF90)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB74CDF0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xB74C8D0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS__CTOR_OFFSET UNITYSDK_OFFSET(0xB74CF70)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xB74D1E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB74CF80)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetInteractRecommendRadius_TypeDefinitionIndex = 8636;

	class ConfigVarGetInteractRecommendRadius : public ::miHoYo::HYG::DataSharing::ConfigVarFloat
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _caller; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* _getMin; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x30
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETINTERACTRECOMMENDRADIUS___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
