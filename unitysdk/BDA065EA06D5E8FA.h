#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }
namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define BDA065EA06D5E8FA_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA723E60)
#define BDA065EA06D5E8FA_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA724030)
#define BDA065EA06D5E8FA_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA724020)
#define BDA065EA06D5E8FA__CTOR_OFFSET UNITYSDK_OFFSET(0xA724000)

inline static constexpr unsigned int BDA065EA06D5E8FA_TypeDefinitionIndex = 25897;

struct alignas(8) BDA065EA06D5E8FA
{
	::System::UInt64 A650A46A0FDF5836; // 0x10
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ADD7AD2B946780CB; // 0x18
	::System::Int32 A2B01E270C745C0F; // 0x20
	::System::Boolean F3CF55BEF90CFF0E; // 0x24

	::System::Void _ctor(::System::UInt64 A650A46A0FDF5836)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + BDA065EA06D5E8FA__CTOR_OFFSET))(this, A650A46A0FDF5836);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + BDA065EA06D5E8FA_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}

	::System::Boolean BAEA7504BA9E4F9B()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDA065EA06D5E8FA_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::System::Boolean E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BDA065EA06D5E8FA_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}
};
