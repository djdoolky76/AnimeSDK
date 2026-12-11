#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define F8330979E0E3D779_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xB16E1A0)
#define F8330979E0E3D779_BF15E92B8B5655D3_OFFSET UNITYSDK_OFFSET(0xB16E190)
#define F8330979E0E3D779_E59C26F52F23F5FA_OFFSET UNITYSDK_OFFSET(0xB16E180)
#define F8330979E0E3D779__CTOR_OFFSET UNITYSDK_OFFSET(0xB16E3B0)

inline static constexpr unsigned int F8330979E0E3D779_TypeDefinitionIndex = 6534;

struct alignas(8) F8330979E0E3D779
{
	::System::String* FAC458D7D1AF9BD4; // 0x10

	::System::Void _ctor(::System::String* E72BDBB74FF9E4A2)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F8330979E0E3D779__CTOR_OFFSET))(this, E72BDBB74FF9E4A2);
	}

	::System::Void E59C26F52F23F5FA(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + F8330979E0E3D779_E59C26F52F23F5FA_OFFSET))(this, E195662459BB85EA);
	}

	::System::String* BF15E92B8B5655D3()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F8330979E0E3D779_BF15E92B8B5655D3_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + F8330979E0E3D779_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
