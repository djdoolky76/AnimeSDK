#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EC8A6D6E38AB53B7;
namespace miHoYo::HYG { class BlackScreenManager; }

#define EC8A6D6E38AB53B7_F0FCD1604E6F02B7_B97385D478F56ACB_OFFSET UNITYSDK_OFFSET(0xC4A87F0)
#define EC8A6D6E38AB53B7_F0FCD1604E6F02B7__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A8470)

inline static constexpr unsigned int EC8A6D6E38AB53B7_F0FCD1604E6F02B7_TypeDefinitionIndex = 13061;

class EC8A6D6E38AB53B7_F0FCD1604E6F02B7 : public ::System::Object
{
public:
	::EC8A6D6E38AB53B7* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::BlackScreenManager* EDDBF3FDF0D689A4; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_F0FCD1604E6F02B7__CTOR_OFFSET))(this);
	}

	::System::Void B97385D478F56ACB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EC8A6D6E38AB53B7_F0FCD1604E6F02B7_B97385D478F56ACB_OFFSET))(this);
	}
};
