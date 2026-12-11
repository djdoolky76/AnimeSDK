#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace HYGProtoTool::Condition { class ConditionTreeNode; }

#define MIHOYO_HYG_AI_SMARTCONDITIONCFG_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8C3B660)
#define MIHOYO_HYG_AI_SMARTCONDITIONCFG__CTOR_OFFSET UNITYSDK_OFFSET(0x8C3B740)

namespace miHoYo::HYG::AI
{
	inline static constexpr unsigned int SmartConditionCfg_TypeDefinitionIndex = 2102;

	class SmartConditionCfg : public ::System::Object
	{
	public:
		::HYGProtoTool::Condition::ConditionTreeNode* treeNode; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONCFG__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AI_SMARTCONDITIONCFG_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
