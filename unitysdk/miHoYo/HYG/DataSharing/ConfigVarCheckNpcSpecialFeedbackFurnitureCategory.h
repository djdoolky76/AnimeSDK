#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/AI/NpcSpecialFeedbackFurnitureScope.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarBool.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF6D4F0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF6D380)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_REFRESHIMPL_OFFSET UNITYSDK_OFFSET(0xCF6D170)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY__CTOR_OFFSET UNITYSDK_OFFSET(0xCF6D680)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET UNITYSDK_OFFSET(0xCF6D4E0)
#define MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xCF6D370)

namespace miHoYo::HYG::DataSharing
{
	inline static constexpr unsigned int ConfigVarCheckNpcSpecialFeedbackFurnitureCategory_TypeDefinitionIndex = 16950;

	class ConfigVarCheckNpcSpecialFeedbackFurnitureCategory : public ::miHoYo::HYG::DataSharing::ConfigVarBool
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt64>* targetFurniture; // 0x20
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* npcId; // 0x28
		::miHoYo::HYG::AI::NpcSpecialFeedbackFurnitureScope scope; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY__CTOR_OFFSET))(this);
		}

		::System::Void RefreshImpl(::miHoYo::HYG::DataSharing::ConfigVarContext* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DataSharing::ConfigVarContext*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_REFRESHIMPL_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Void __iFixBaseProxy_ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY___IFIXBASEPROXY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void ClearRecursive()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_CLEARRECURSIVE_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DATASHARING_CONFIGVARCHECKNPCSPECIALFEEDBACKFURNITURECATEGORY_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
