#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/PHConditionConfig.h"
#include "unitysdk/miHoYo/HYG/Entities/PHFrontEmptyGroundCondition_GroundCondition.h"
#include "unitysdk/miHoYo/HYG/Entities/PHTriggerEventConditionTagWrapper.h"
#include "unitysdk/miHoYo/HYG/MapCellType.h"
#include "unitysdk/miHoYo/HYG/PhyEntityFilter.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class PHConditionBase; }
namespace miHoYo::HYG::Localization { class TextMapContent; }

#define MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xA6AC540)
#define MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AC2E0)
#define MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA6AC460)
#define MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xA6AC680)
#define MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA6AC530)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHFrontEmptyGroundCondition_TypeDefinitionIndex = 25645;

	class PHFrontEmptyGroundCondition : public ::miHoYo::HYG::Entities::PHConditionConfig
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::MapCellType>* allowedCellTypes; // 0x10
		::miHoYo::HYG::Localization::TextMapContent* failTipContent; // 0x18
		::System::Single forwardDistance; // 0x20
		::miHoYo::HYG::PhyEntityFilter obstacleFilter; // 0x24
		::System::Single checkRadius; // 0x28
		::System::Single maxHeightDiff; // 0x2C
		::miHoYo::HYG::Entities::PHFrontEmptyGroundCondition_GroundCondition condition; // 0x30
		::miHoYo::HYG::Entities::PHTriggerEventConditionTagWrapper gateTriggerEvent; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::miHoYo::HYG::Entities::PHConditionBase* CreateCondition(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION_CREATECONDITION_OFFSET))(this, E4A1E691C4AF0F81);
		}

		::miHoYo::HYG::Entities::PHConditionBase* __iFixBaseProxy_CreateCondition(::E6927DBDA6C47D44* BB578268137759BE)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHFRONTEMPTYGROUNDCONDITION___IFIXBASEPROXY_CREATECONDITION_OFFSET))(this, BB578268137759BE);
		}
	};
}
