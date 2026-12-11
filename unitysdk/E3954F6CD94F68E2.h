#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/GalaxyType.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class AD8B69CD9998677A;
namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E3954F6CD94F68E2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xCE6C5E0)
#define E3954F6CD94F68E2_B3A8348B48053555_OFFSET UNITYSDK_OFFSET(0xCE6BE00)
#define E3954F6CD94F68E2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xCE6C490)
#define E3954F6CD94F68E2_EDDF2B0AFCAE36EB_OFFSET UNITYSDK_OFFSET(0xCE6C1C0)
#define E3954F6CD94F68E2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xCE6C4A0)
#define E3954F6CD94F68E2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xCE6C390)
#define E3954F6CD94F68E2__CTOR_OFFSET UNITYSDK_OFFSET(0xCE6C440)

inline static constexpr unsigned int E3954F6CD94F68E2_TypeDefinitionIndex = 16524;

class E3954F6CD94F68E2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	::System::Collections::Generic::List_1<::System::Object*>* E4E7AEA83C8303B6; // 0x58
	::AD8B69CD9998677A* FADAA7A43A87287B; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2__CTOR_OFFSET))(this);
	}

	::System::Void B3A8348B48053555(::Proto::GalaxyType AD7706B9668D4B11, ::System::Collections::Generic::List_1<::System::UInt32>* FFBDAEE66185C87E)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::GalaxyType, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_B3A8348B48053555_OFFSET))(this, AD7706B9668D4B11, FFBDAEE66185C87E);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void EDDF2B0AFCAE36EB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_EDDF2B0AFCAE36EB_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E3954F6CD94F68E2_A27B4288015A37D4_OFFSET))(this);
	}
};
