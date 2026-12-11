#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class MapPlayReadyAttackRsp; }

#define ADC13602E48E5B4F_FA6AEA56CE3B5CD0_B6095EFE27B6BC56_OFFSET UNITYSDK_OFFSET(0xBD27000)
#define ADC13602E48E5B4F_FA6AEA56CE3B5CD0__CTOR_OFFSET UNITYSDK_OFFSET(0xBD21900)

inline static constexpr unsigned int ADC13602E48E5B4F_FA6AEA56CE3B5CD0_TypeDefinitionIndex = 10559;

class ADC13602E48E5B4F_FA6AEA56CE3B5CD0 : public ::System::Object
{
public:
	::System::UInt64 F013AF9F93876721; // 0x10
	::System::UInt64 AA06A77F9531A332; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_FA6AEA56CE3B5CD0__CTOR_OFFSET))(this);
	}

	::System::Void B6095EFE27B6BC56(::Proto::MapPlayReadyAttackRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::MapPlayReadyAttackRsp*))((::PBYTE)hIl2Cpp + ADC13602E48E5B4F_FA6AEA56CE3B5CD0_B6095EFE27B6BC56_OFFSET))(this, B211F7802949BF11);
	}
};
