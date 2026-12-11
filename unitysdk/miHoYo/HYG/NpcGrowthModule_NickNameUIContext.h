#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcGrowthModule_NickName_Pool.h"

namespace System { template <typename T> class Action_1; }

#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAMEUICONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x9D07A90)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NickNameUIContext_TypeDefinitionIndex = 22800;

	class NpcGrowthModule_NickNameUIContext : public ::System::Object
	{
	public:
		::System::Action_1<::System::Int32>* callback; // 0x10
		::System::UInt32 configId; // 0x18
		::miHoYo::HYG::NpcGrowthModule_NickName_Pool poolType; // 0x1C
		::System::Boolean doubleCheckDialog; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAMEUICONTEXT__CTOR_OFFSET))(this);
		}
	};
}
