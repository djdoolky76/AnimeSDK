#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LookAtCategory.h"

#define FA0E22DD371FF25D_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB4850F0)

inline static constexpr unsigned int FA0E22DD371FF25D_TypeDefinitionIndex = 7511;

struct alignas(4) FA0E22DD371FF25D
{
	::System::Boolean B6958CDAF806BD87; // 0x10
	::System::Boolean E6B76E4E056B1DF3; // 0x11
	::System::Byte _padding0[0x2];
	::miHoYo::HYG::Entities::LookAtCategory AF949F9195C8A1B0; // 0x14
	::System::Single BDCDB88773321A98; // 0x18
	::System::Int32 BBD9FF5E571DDCA6; // 0x1C

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA0E22DD371FF25D_F9F7B2FD87445509_OFFSET))(this);
	}
};
