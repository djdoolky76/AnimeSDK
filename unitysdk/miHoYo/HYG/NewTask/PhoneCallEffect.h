#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_NEWTASK_PHONECALLEFFECT_CHECKCONDITION_OFFSET UNITYSDK_OFFSET(0xC7FC560)
#define MIHOYO_HYG_NEWTASK_PHONECALLEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xC7FC450)
#define MIHOYO_HYG_NEWTASK_PHONECALLEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xC7FC550)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int PhoneCallEffect_TypeDefinitionIndex = 14368;

	class PhoneCallEffect : public ::miHoYo::HYG::NewTask::ClientEffect
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* condition; // 0x10
		::System::UInt32 npcId; // 0x18
		::System::UInt32 fromTaskId; // 0x1C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_PHONECALLEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_PHONECALLEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean CheckCondition()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_PHONECALLEFFECT_CHECKCONDITION_OFFSET))(this);
		}
	};
}
