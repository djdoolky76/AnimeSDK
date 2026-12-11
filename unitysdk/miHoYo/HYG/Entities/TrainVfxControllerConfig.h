#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class TrainVfxConditionConfig; }
namespace miHoYo::HYG::Entities { class TrainVfxPlayerConfig; }

#define MIHOYO_HYG_ENTITIES_TRAINVFXCONTROLLERCONFIG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD3B76C0)
#define MIHOYO_HYG_ENTITIES_TRAINVFXCONTROLLERCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0xD3B7500)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int TrainVfxControllerConfig_TypeDefinitionIndex = 18298;

	class TrainVfxControllerConfig : public ::System::Object
	{
	public:
		::System::Boolean reTrigger; // 0x10
		::System::Byte _padding0[0x7];
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainVfxConditionConfig*>* _activateConditionConfigs; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainVfxConditionConfig*>* _deactivateConditionConfigs; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::Entities::TrainVfxPlayerConfig*>* _vfxPlayerConfigs; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXCONTROLLERCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_TRAINVFXCONTROLLERCONFIG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
