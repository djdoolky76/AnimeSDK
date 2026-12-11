#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class E6927DBDA6C47D44;
namespace miHoYo::HYG::Entities { class PHConditionBase; }

#define MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG_CREATECONDITION_OFFSET UNITYSDK_OFFSET(0xB0AD3F0)
#define MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB0AD350)
#define MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xB0AD490)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int PHConditionConfig_TypeDefinitionIndex = 6159;

	class PHConditionConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::miHoYo::HYG::Entities::PHConditionBase* CreateCondition(::E6927DBDA6C47D44* E4A1E691C4AF0F81)
		{
			return ((::miHoYo::HYG::Entities::PHConditionBase*(*)(::PVOID, ::E6927DBDA6C47D44*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_PHCONDITIONCONFIG_CREATECONDITION_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
