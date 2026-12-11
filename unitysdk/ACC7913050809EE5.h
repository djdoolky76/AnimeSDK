#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ACC7913050809EE5_B4D59AC65F756E67.h"
#include "unitysdk/Proto/SubEntitySlotType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/LogCat.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::Entities { class EntityManager; }

#define ACC7913050809EE5_A70871296D66AD0B_OFFSET UNITYSDK_OFFSET(0xB3AA5E0)
#define ACC7913050809EE5__CCTOR_OFFSET UNITYSDK_OFFSET(0xB3AB640)

inline static constexpr unsigned int ACC7913050809EE5_TypeDefinitionIndex = 7362;

class ACC7913050809EE5 : public ::System::Object
{
public:
	static ::ACC7913050809EE5_B4D59AC65F756E67* StaticGet_BF98E4606CBD86CC()
	{
		return (::ACC7913050809EE5_B4D59AC65F756E67*)Il2CppClass::FromTypeDefinitionIndex(ACC7913050809EE5_TypeDefinitionIndex)->GetStaticField(0x7D80, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ACC7913050809EE5__CCTOR_OFFSET))();
	}

	static ::miHoYo::HYG::Entities::Entity A70871296D66AD0B(::miHoYo::HYG::Entities::EntityManager* E2A68BFF96216418, ::miHoYo::HYG::Entities::Entity E560F8ED34C6C888, ::System::UInt64 FACD45542242DFC4, ::System::UInt32 A798D77589A1327C, ::System::UInt32 B971DE2C613FD409, ::miHoYo::LogCat AB4D153CFBD16344, ::System::Boolean A7B6135358CF318C, ::Proto::SubEntitySlotType BE2AA4054E0678AD, ::System::Boolean BD7C28951498DCFA)
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::miHoYo::HYG::Entities::EntityManager*, ::miHoYo::HYG::Entities::Entity, ::System::UInt64, ::System::UInt32, ::System::UInt32, ::miHoYo::LogCat, ::System::Boolean, ::Proto::SubEntitySlotType, ::System::Boolean))((::PBYTE)hIl2Cpp + ACC7913050809EE5_A70871296D66AD0B_OFFSET))(E2A68BFF96216418, E560F8ED34C6C888, FACD45542242DFC4, A798D77589A1327C, B971DE2C613FD409, AB4D153CFBD16344, A7B6135358CF318C, BE2AA4054E0678AD, BD7C28951498DCFA);
	}
};
