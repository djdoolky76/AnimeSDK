#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ReversibleClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xB157D30)
#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xB157F40)
#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB157DE0)
#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_RESET_OFFSET UNITYSDK_OFFSET(0xB157F50)
#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xB157E80)
#define MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xB157D20)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int EnableTasteFoodEffect_TypeDefinitionIndex = 6491;

	class EnableTasteFoodEffect : public ::miHoYo::HYG::NewTask::ReversibleClientEffect
	{
	public:
		static ::System::Int32* StaticGet__activeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(EnableTasteFoodEffect_TypeDefinitionIndex)->GetStaticField(0x7C78, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT__CTOR_OFFSET))(this);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		static ::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_GET_ISACTIVE_OFFSET))();
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_ENABLETASTEFOODEFFECT_RESET_OFFSET))();
		}
	};
}
