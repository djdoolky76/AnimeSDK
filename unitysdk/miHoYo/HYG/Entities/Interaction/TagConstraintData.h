#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/TagExtraDataBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::Entities::Interaction { class InteractionConstraints; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionResultTagConfigVar; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionScoreRules; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0x8B540A0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8B54150)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8B54090)
#define MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET UNITYSDK_OFFSET(0x8B54140)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int TagConstraintData_TypeDefinitionIndex = 20542;

	class TagConstraintData : public ::miHoYo::HYG::GameplayTags::TagExtraDataBase
	{
	public:
		::miHoYo::HYG::Entities::Interaction::InteractionConstraints* Constraints; // 0x10
		::miHoYo::HYG::Entities::Interaction::InteractionResultTagConfigVar* ResultTagConfigVar; // 0x18
		::miHoYo::HYG::Entities::Interaction::InteractionScoreRules* ScoreRules; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA__CTOR_OFFSET))(this);
		}

		::System::UInt32 GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::UInt32 __iFixBaseProxy_GetLimitedCategory()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA___IFIXBASEPROXY_GETLIMITEDCATEGORY_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_TAGCONSTRAINTDATA_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
