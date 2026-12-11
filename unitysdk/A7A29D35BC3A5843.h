#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/CommonEntityInterfaceComponent.h"

class F83427AC542DECFD;

#define A7A29D35BC3A5843_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB4C1CA0)
#define A7A29D35BC3A5843_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB4C1870)
#define A7A29D35BC3A5843_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB4C1930)
#define A7A29D35BC3A5843_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB4C1880)
#define A7A29D35BC3A5843__CTOR_OFFSET UNITYSDK_OFFSET(0xB4C1860)

inline static constexpr unsigned int A7A29D35BC3A5843_TypeDefinitionIndex = 7609;

class A7A29D35BC3A5843 : public ::miHoYo::HYG::Entities::CommonEntityInterfaceComponent
{
public:
	::F83427AC542DECFD* AA60F139BC640372; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A29D35BC3A5843__CTOR_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A29D35BC3A5843_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A29D35BC3A5843_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A29D35BC3A5843_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A7A29D35BC3A5843_A27B4288015A37D4_OFFSET))(this);
	}
};
