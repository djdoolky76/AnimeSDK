#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/miHoYo/HYG/Entities/EditingEntityData.h"
#include "unitysdk/miHoYo/HYG/FaceDir.h"

#define E36B4D674BC88333_BE36D965F415FC06__CTOR_OFFSET UNITYSDK_OFFSET(0xB02B610)

inline static constexpr unsigned int E36B4D674BC88333_BE36D965F415FC06_TypeDefinitionIndex = 5956;

class E36B4D674BC88333_BE36D965F415FC06 : public ::System::Object
{
public:
	::miHoYo::HYG::Entities::EditingEntityData B7B6ACDE6494CB20; // 0x10
	::System::Boolean E0703690DC309C16; // 0x6B0
	::System::Boolean E737CC07A0DC5335; // 0x6B1
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::FaceDir A196E5E640446D1D; // 0x6B4
	::UnityEngine::Vector2Int FF59C7801E7FD75B; // 0x6B8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E36B4D674BC88333_BE36D965F415FC06__CTOR_OFFSET))(this);
	}
};
