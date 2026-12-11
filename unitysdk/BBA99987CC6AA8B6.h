#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlayerOpType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BBA99987CC6AA8B6_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xD209200)
#define BBA99987CC6AA8B6_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xD2091E0)
#define BBA99987CC6AA8B6_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xD2091F0)

inline static constexpr unsigned int BBA99987CC6AA8B6_TypeDefinitionIndex = 17631;

struct alignas(8) BBA99987CC6AA8B6
{
	::miHoYo::HYG::Entities::Entity A655D0B4B1253EAD; // 0x10
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* E1BE8C5386A37CBC; // 0x20
	::Proto::PlayerOpType AC779502C5CB0F3E; // 0x28
	::System::Byte _padding0[0x4];
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ADD7AD2B946780CB; // 0x30
	::System::Int32 A2B01E270C745C0F; // 0x38
	::System::Boolean F3CF55BEF90CFF0E; // 0x3C

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BBA99987CC6AA8B6_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BBA99987CC6AA8B6_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BBA99987CC6AA8B6_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
