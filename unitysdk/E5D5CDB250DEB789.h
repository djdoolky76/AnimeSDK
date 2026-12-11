#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { template <typename T> class Action_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define E5D5CDB250DEB789_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD088F00)
#define E5D5CDB250DEB789_BEB0BF11B9760BAD_OFFSET UNITYSDK_OFFSET(0xD088EE0)
#define E5D5CDB250DEB789_EB0D8291CE77B7C7_OFFSET UNITYSDK_OFFSET(0xD088ED0)
#define E5D5CDB250DEB789__CTOR_OFFSET UNITYSDK_OFFSET(0xD088EF0)

inline static constexpr unsigned int E5D5CDB250DEB789_TypeDefinitionIndex = 17137;

struct alignas(8) E5D5CDB250DEB789
{
	::System::Action_1<::miHoYo::HYG::Entities::Entity>* A1F217FF3D40F8B2; // 0x10

	::System::Void _ctor(::System::Action_1<::miHoYo::HYG::Entities::Entity>* ACEF3DB4DA165C49)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E5D5CDB250DEB789__CTOR_OFFSET))(this, ACEF3DB4DA165C49);
	}

	::System::Void EB0D8291CE77B7C7(::System::Action_1<::miHoYo::HYG::Entities::Entity>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Action_1<::miHoYo::HYG::Entities::Entity>*))((::PBYTE)hIl2Cpp + E5D5CDB250DEB789_EB0D8291CE77B7C7_OFFSET))(this, E195662459BB85EA);
	}

	::System::Action_1<::miHoYo::HYG::Entities::Entity>* BEB0BF11B9760BAD()
	{
		return ((::System::Action_1<::miHoYo::HYG::Entities::Entity>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E5D5CDB250DEB789_BEB0BF11B9760BAD_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + E5D5CDB250DEB789_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
