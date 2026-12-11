#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"

class E25720446FCDD920;
namespace miHoYo::HYG::Entities { class AdaptiveSizeConfig; }

#define E90052564CD13EA2_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0xB108930)
#define E90052564CD13EA2_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0xB1086E0)
#define E90052564CD13EA2_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0xB108700)
#define E90052564CD13EA2_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0xB108410)
#define E90052564CD13EA2_F93B48055A7D6790_OFFSET UNITYSDK_OFFSET(0xB108570)
#define E90052564CD13EA2_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0xB108940)
#define E90052564CD13EA2__CTOR_OFFSET UNITYSDK_OFFSET(0xB1086F0)

inline static constexpr unsigned int E90052564CD13EA2_TypeDefinitionIndex = 6370;

class E90052564CD13EA2 : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::E25720446FCDD920* AA562C82CACA788C; // 0x58
	::System::Nullable_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper> FD577FE9A0A82F3C; // 0x60
	::System::Byte _padding0[0x5B0];
	::miHoYo::HYG::Entities::AdaptiveSizeConfig* FC5DBCD28652AF26; // 0x618
	::System::UInt32 B09041D45FDA2643; // 0x620
	::UnityEngine::Vector2Int AF7FDBDFA5C7B3A5; // 0x624

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2__CTOR_OFFSET))(this);
	}

	::System::Void F739C6FC143EEA0E(::miHoYo::HYG::Entities::EditingEntityData B2EA020BD5EE081E)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::EditingEntityData))((::PBYTE)hIl2Cpp + E90052564CD13EA2_F739C6FC143EEA0E_OFFSET))(this, B2EA020BD5EE081E);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F93B48055A7D6790()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2_F93B48055A7D6790_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E90052564CD13EA2_FA2D59EEBF9B84D4_OFFSET))(this);
	}
};
