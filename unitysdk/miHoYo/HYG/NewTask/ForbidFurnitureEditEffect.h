#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/NewTask/ReversibleClientEffect.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_EXECUTE_OFFSET UNITYSDK_OFFSET(0xABDDE80)
#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_GET_ISACTIVE_OFFSET UNITYSDK_OFFSET(0xABDDCE0)
#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xABDDDE0)
#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_RESET_OFFSET UNITYSDK_OFFSET(0xABDDC40)
#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_REVERT_OFFSET UNITYSDK_OFFSET(0xABDDCF0)
#define MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT__CTOR_OFFSET UNITYSDK_OFFSET(0xABDDF70)

namespace miHoYo::HYG::NewTask
{
	inline static constexpr unsigned int ForbidFurnitureEditEffect_TypeDefinitionIndex = 4473;

	class ForbidFurnitureEditEffect : public ::miHoYo::HYG::NewTask::ReversibleClientEffect
	{
	public:
		static ::System::Int32* StaticGet__activeCount()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ForbidFurnitureEditEffect_TypeDefinitionIndex)->GetStaticField(0x79BC, 1);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT__CTOR_OFFSET))(this);
		}

		static ::System::Void Reset()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_RESET_OFFSET))();
		}

		static ::System::Boolean get_IsActive()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_GET_ISACTIVE_OFFSET))();
		}

		::System::Void Revert(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_REVERT_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void Execute(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NEWTASK_FORBIDFURNITUREEDITEFFECT_EXECUTE_OFFSET))(this, EE32B1CCBFAD5A5B);
		}
	};
}
