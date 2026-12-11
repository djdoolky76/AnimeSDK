#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AvatarShapType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MIHOYO_HYG_AIINTERACT_BESTDISTANCETAGDETAIL_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xAF814D0)
#define MIHOYO_HYG_AIINTERACT_BESTDISTANCETAGDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0xAF815D0)

namespace miHoYo::HYG::AIInteract
{
	inline static constexpr unsigned int BestDistanceTagDetail_TypeDefinitionIndex = 5655;

	class BestDistanceTagDetail : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::AvatarShapType, ::System::Single>* avatarInteractDistances; // 0x10
		::System::Single defaultDistance; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_BESTDISTANCETAGDETAIL__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_AIINTERACT_BESTDISTANCETAGDETAIL_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}
	};
}
