#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FE11861AEFA34BBB;
namespace miHoYo::HYG::Entities { class CreaturePointSource; }

#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_B300662A809C4194_FE829BF6834B7597_OFFSET UNITYSDK_OFFSET(0xC3A6E50)
#define MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_B300662A809C4194__CTOR_OFFSET UNITYSDK_OFFSET(0xC3A6E40)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int CreaturePointSource_B300662A809C4194_TypeDefinitionIndex = 12605;

	class CreaturePointSource_B300662A809C4194 : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::CreaturePointSource* BC616BB28EA26010; // 0x10
		::FE11861AEFA34BBB* BC16A6B835A67D8E; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_B300662A809C4194__CTOR_OFFSET))(this);
		}

		::System::Void FE829BF6834B7597()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_CREATUREPOINTSOURCE_B300662A809C4194_FE829BF6834B7597_OFFSET))(this);
		}
	};
}
