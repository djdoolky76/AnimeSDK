#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

namespace miHoYo::HYG::Entities { class EntityInterfaceComponent; }

#define A0EC6B3DC1AFCE71_A7534EF53CEEEB06_OFFSET UNITYSDK_OFFSET(0xA859210)
#define A0EC6B3DC1AFCE71_B6D2684ADD1E9994_OFFSET UNITYSDK_OFFSET(0xA859200)
#define A0EC6B3DC1AFCE71_BAEA7504BA9E4F9B_OFFSET UNITYSDK_OFFSET(0xA8591F0)

inline static constexpr unsigned int A0EC6B3DC1AFCE71_TypeDefinitionIndex = 3278;

struct alignas(4) A0EC6B3DC1AFCE71
{
	::miHoYo::HYG::FaceDir F3CF55BEF90CFF0E; // 0x10

	::miHoYo::HYG::FaceDir BAEA7504BA9E4F9B()
	{
		return ((::miHoYo::HYG::FaceDir(*)(::PVOID))((::PBYTE)hIl2Cpp + A0EC6B3DC1AFCE71_BAEA7504BA9E4F9B_OFFSET))(this);
	}

	::System::Void B6D2684ADD1E9994(::miHoYo::HYG::FaceDir E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::FaceDir))((::PBYTE)hIl2Cpp + A0EC6B3DC1AFCE71_B6D2684ADD1E9994_OFFSET))(this, E195662459BB85EA);
	}

	::System::Boolean A7534EF53CEEEB06(::miHoYo::HYG::Entities::EntityInterfaceComponent* EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Entities::EntityInterfaceComponent*))((::PBYTE)hIl2Cpp + A0EC6B3DC1AFCE71_A7534EF53CEEEB06_OFFSET))(this, EE32B1CCBFAD5A5B);
	}
};
