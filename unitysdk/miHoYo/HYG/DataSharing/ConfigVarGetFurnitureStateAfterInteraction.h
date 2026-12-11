#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTag.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E94DBDD2C8455E8C;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBFECA20)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFEC8C0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xBFEC3B0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION__CTOR_OFFSET UNITYSDK_OFFSET(0xBFEC8A0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xBFECA10)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xBFEC8B0)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFurnitureStateAfterInteraction_TypeDefinitionIndex = 1285;

	class ConfigVarGetFurnitureStateAfterInteraction : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTag
	{
	public:
		::E94DBDD2C8455E8C* _graph; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _interactTag; // 0x30
		::System::Boolean _followAutoTransition; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITURESTATEAFTERINTERACTION_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
