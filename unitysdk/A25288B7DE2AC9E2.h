#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A25288B7DE2AC9E2_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA3864C0)
#define A25288B7DE2AC9E2_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA386670)
#define A25288B7DE2AC9E2_BA783C4D23E7B801_OFFSET UNITYSDK_OFFSET(0xA386640)
#define A25288B7DE2AC9E2_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA386680)
#define A25288B7DE2AC9E2_E4F00E58BD61FCF4_OFFSET UNITYSDK_OFFSET(0xA386630)
#define A25288B7DE2AC9E2_F24AB54696311872_OFFSET UNITYSDK_OFFSET(0xA386660)
#define A25288B7DE2AC9E2_FD8A436B9E899DBF_OFFSET UNITYSDK_OFFSET(0xA386650)
#define A25288B7DE2AC9E2__CTOR_OFFSET UNITYSDK_OFFSET(0xA3864B0)

inline static constexpr unsigned int A25288B7DE2AC9E2_TypeDefinitionIndex = 24682;

struct alignas(8) A25288B7DE2AC9E2
{
	::miHoYo::HYG::Entities::Entity BD1AA428B9D1305A; // 0x10
	::System::String* EE3755FBD2BB0F12; // 0x20
	::System::Boolean F3CF55BEF90CFF0E; // 0x28

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity EF161BAA3C9EB0E2, ::System::String* EEA3E2B889B6419D)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::String*))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2__CTOR_OFFSET))(this, EF161BAA3C9EB0E2, EEA3E2B889B6419D);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::String* E4F00E58BD61FCF4()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_E4F00E58BD61FCF4_OFFSET))(this);
	}

	::miHoYo::HYG::Entities::Entity BA783C4D23E7B801()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_BA783C4D23E7B801_OFFSET))(this);
	}

	::System::Void FD8A436B9E899DBF(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_FD8A436B9E899DBF_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void F24AB54696311872(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_F24AB54696311872_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + A25288B7DE2AC9E2_BAEA7504BA9E4F9B_OFFSET))(this);
	}
};
