#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/HTransform.h"

#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECKINTERNAL_OFFSET UNITYSDK_OFFSET(0xB7712D0)
#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xB771D60)
#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_2_OFFSET UNITYSDK_OFFSET(0xB771AD0)
#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xB771960)
#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xB771EF0)
#define MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xB771EE0)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int SitDownConstraint_TypeDefinitionIndex = 8701;

	class SitDownConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT__CTOR_OFFSET))(this);
		}

		::System::Boolean CheckInternal(::System::Boolean E2F59D002124E5B7, ::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::Entities::Entity B4432849956BAF97, ::miHoYo::HYG::HTransform A91FD54C0CA14BC2, ::miHoYo::HYG::HTransform E1BF86CCAEAFEE42, ::miHoYo::HYG::HTransform EF4485BD3EDE45C2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Int32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECKINTERNAL_OFFSET))(this, E2F59D002124E5B7, F9DDC8252BE69B4E, B4432849956BAF97, A91FD54C0CA14BC2, E1BF86CCAEAFEE42, EF4485BD3EDE45C2);
		}

		::System::Boolean Check(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Boolean Check_1(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Boolean Check_2(::System::Boolean E2F59D002124E5B7, ::System::Int32 F9DDC8252BE69B4E, ::miHoYo::HYG::Entities::Entity B4432849956BAF97, ::miHoYo::HYG::HTransform A91FD54C0CA14BC2, ::miHoYo::HYG::HTransform E4756C96E276C99E, ::miHoYo::HYG::HTransform E8F4D62CA05CF93A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Int32, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform, ::miHoYo::HYG::HTransform))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_SITDOWNCONSTRAINT_CHECK_2_OFFSET))(this, E2F59D002124E5B7, F9DDC8252BE69B4E, B4432849956BAF97, A91FD54C0CA14BC2, E4756C96E276C99E, E8F4D62CA05CF93A);
		}
	};
}
