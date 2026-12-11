#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/EntityDataWrapper.h"
#include "unitysdk/miHoYo/HYG/Entities/LogicComponent.h"

class A31361E991C8D372;
class B5BC5960FD0E048B;
namespace miHoYo::HYG::Entities { class AdaptiveSizeConfig; }

#define B1CD8CFEDCB444BC_A27B4288015A37D4_OFFSET UNITYSDK_OFFSET(0x8633B10)
#define B1CD8CFEDCB444BC_A5F9892FC1EA66A3_OFFSET UNITYSDK_OFFSET(0x86337A0)
#define B1CD8CFEDCB444BC_B733EEAA29E5306F_OFFSET UNITYSDK_OFFSET(0x8633E80)
#define B1CD8CFEDCB444BC_F00CF66FC58DE2E8_OFFSET UNITYSDK_OFFSET(0x8633B30)
#define B1CD8CFEDCB444BC_F739C6FC143EEA0E_OFFSET UNITYSDK_OFFSET(0x8633840)
#define B1CD8CFEDCB444BC_F93B48055A7D6790_OFFSET UNITYSDK_OFFSET(0x8633990)
#define B1CD8CFEDCB444BC_FA2D59EEBF9B84D4_OFFSET UNITYSDK_OFFSET(0x8633D60)
#define B1CD8CFEDCB444BC__CTOR_OFFSET UNITYSDK_OFFSET(0x8633B20)

inline static constexpr unsigned int B1CD8CFEDCB444BC_TypeDefinitionIndex = 230;

class B1CD8CFEDCB444BC : public ::miHoYo::HYG::Entities::LogicComponent
{
public:
	// static const ::System::String* BCE023C2063690CF; // 0x0
	::System::Nullable_1<::miHoYo::HYG::Entities::DataWrapper::EntityDataWrapper> FD577FE9A0A82F3C; // 0x58
	::System::Byte _padding0[0x5B0];
	::miHoYo::HYG::Entities::AdaptiveSizeConfig* FC5DBCD28652AF26; // 0x610
	::A31361E991C8D372* FA82FB331DBC7427; // 0x618
	::System::UInt32 B09041D45FDA2643; // 0x620
	::UnityEngine::Vector2Int AF7FDBDFA5C7B3A5; // 0x624

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC__CTOR_OFFSET))(this);
	}

	::System::Void A5F9892FC1EA66A3(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_A5F9892FC1EA66A3_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void F739C6FC143EEA0E(::B5BC5960FD0E048B* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::B5BC5960FD0E048B*))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_F739C6FC143EEA0E_OFFSET))(this, F6F32CF7A4B970B5);
	}

	::System::Void A27B4288015A37D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_A27B4288015A37D4_OFFSET))(this);
	}

	::System::Void F00CF66FC58DE2E8()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_F00CF66FC58DE2E8_OFFSET))(this);
	}

	::System::Void FA2D59EEBF9B84D4()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_FA2D59EEBF9B84D4_OFFSET))(this);
	}

	::System::Void B733EEAA29E5306F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_B733EEAA29E5306F_OFFSET))(this);
	}

	::System::Void F93B48055A7D6790()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1CD8CFEDCB444BC_F93B48055A7D6790_OFFSET))(this);
	}
};
