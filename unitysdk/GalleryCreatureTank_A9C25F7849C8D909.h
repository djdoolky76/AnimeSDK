#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

#define GALLERYCREATURETANK_A9C25F7849C8D909__CTOR_OFFSET UNITYSDK_OFFSET(0xCA72CA0)

inline static constexpr unsigned int GalleryCreatureTank_A9C25F7849C8D909_TypeDefinitionIndex = 1533;

class GalleryCreatureTank_A9C25F7849C8D909 : public ::System::Object
{
public:
	::System::UInt64 A0718CDD81F7DBAA; // 0x10
	::miHoYo::HYG::Entities::Entity E97AEF5DA2D38A37; // 0x18
	::System::Boolean BC5F65F72A04203C; // 0x28
	::System::Byte _padding0[0x3];
	::System::UInt32 F87AB4CA7E01289B; // 0x2C
	::System::Single ED231EDC5612883C; // 0x30
	::System::UInt32 A798D77589A1327C; // 0x34

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GALLERYCREATURETANK_A9C25F7849C8D909__CTOR_OFFSET))(this);
	}
};
