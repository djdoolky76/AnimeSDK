#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/Interaction/ConstraintBase.h"
#include "unitysdk/EE00818FF6CA6467.h"
#include "unitysdk/EFDC89E3C0D5BF0F.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Vector2.h"

class EDB54CE507D1DE0D;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities::Interaction { class InteractionLocationConstraint; }

#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_CHECK_1_OFFSET UNITYSDK_OFFSET(0xAFA5470)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_CHECK_OFFSET UNITYSDK_OFFSET(0xAFA49C0)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET UNITYSDK_OFFSET(0xAFA5F80)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFA5F90)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_ISANGLEINRANGE_OFFSET UNITYSDK_OFFSET(0xAFA5290)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT__CTOR_OFFSET UNITYSDK_OFFSET(0xAFA4960)
#define MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAFA5F70)

namespace miHoYo::HYG::Entities::Interaction
{
	inline static constexpr unsigned int LocationConstraint_TypeDefinitionIndex = 5707;

	class LocationConstraint : public ::miHoYo::HYG::Entities::Interaction::ConstraintBase
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt64>* _reuseOwnerGuids; // 0x10
		::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* _constraint; // 0x18
		::System::Boolean formCallerToTarget; // 0x20

		::System::Void _ctor(::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint* E3830BF6EA24FEBB, ::EDB54CE507D1DE0D* BFCF43BA6E2BAEC4)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Interaction::InteractionLocationConstraint*, ::EDB54CE507D1DE0D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT__CTOR_OFFSET))(this, E3830BF6EA24FEBB, BFCF43BA6E2BAEC4);
		}

		::System::Boolean Check(::EE00818FF6CA6467 E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EE00818FF6CA6467))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_CHECK_OFFSET))(this, E4E69992E0B03454);
		}

		static ::System::Boolean IsAngleInRange(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector2 A6192ED9E9F362A3)
		{
			return ((::System::Boolean(*)(::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_ISANGLEINRANGE_OFFSET))(F94EBBF50F4E7D67, A6192ED9E9F362A3);
		}

		::System::Boolean Check_1(::EFDC89E3C0D5BF0F E4E69992E0B03454)
		{
			return ((::System::Boolean(*)(::PVOID, ::EFDC89E3C0D5BF0F))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_CHECK_1_OFFSET))(this, E4E69992E0B03454);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean get_IsLocationConstraint()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_GET_ISLOCATIONCONSTRAINT_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTION_LOCATIONCONSTRAINT_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
