#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ExecutableClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xA4C8DF0)
#define MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA4C8EE0)
#define MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xA4C8ED0)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int CloseAllUIEffect_TypeDefinitionIndex = 25093;

	class CloseAllUIEffect : public ::miHoYo::HYG::NewTask::ExecutableClientEffect
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_CLOSEALLUIEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
