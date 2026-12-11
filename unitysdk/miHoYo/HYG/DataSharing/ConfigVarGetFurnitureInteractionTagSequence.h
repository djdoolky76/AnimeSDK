#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarGameplayTagArray.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class A121F53557C234DC;
namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD20E770)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD20E950)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xD20EAA0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD20E900)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xD20EE40)
#define MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD20EA90)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarGetFurnitureInteractionTagSequence_TypeDefinitionIndex = 17645;

	class ConfigVarGetFurnitureInteractionTagSequence : public ::miHoYo::HYG::DataSharing::ConfigVarGameplayTagArray
	{
	public:
		::A121F53557C234DC* _planner; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::GameplayTags::GameplayTag>* _targetState; // 0x28
		::miHoYo::HYG::DataSharing::IConfigVar_1<::miHoYo::HYG::Entities::Entity>* _target; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE__CTOR_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARGETFURNITUREINTERACTIONTAGSEQUENCE___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}
	};
}
