#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/E5F8A6D8DF8687F6.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

class F08FF315EBD6E62D;

#define MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG_EVALUATE_OFFSET UNITYSDK_OFFSET(0x9F28E40)
#define MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x9F28DA0)
#define MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F28EF0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainVfxConditionConfig_TypeDefinitionIndex = 23409;

	class TrainVfxConditionConfig : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Evaluate(::F08FF315EBD6E62D* F0F6F3F0541E783C, ::E5F8A6D8DF8687F6 EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::PVOID, ::F08FF315EBD6E62D*, ::E5F8A6D8DF8687F6))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXCONDITIONCONFIG_EVALUATE_OFFSET))(this, F0F6F3F0541E783C, EFF8DE3240CAF48C);
		}
	};
}
