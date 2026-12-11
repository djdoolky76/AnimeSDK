#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Tutorial/TutorialStateConditionBase.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define E02DCD18C9BBFEFB_A6BB25AEDFD8C494_OFFSET UNITYSDK_OFFSET(0xD270D20)
#define E02DCD18C9BBFEFB_A806978772D7282A_OFFSET UNITYSDK_OFFSET(0xD270EE0)
#define E02DCD18C9BBFEFB_B12319C67497D42A_OFFSET UNITYSDK_OFFSET(0xD270DE0)
#define E02DCD18C9BBFEFB_E858C531004FFD3F_OFFSET UNITYSDK_OFFSET(0xD270EF0)
#define E02DCD18C9BBFEFB_F425DD0C157A7E4C_OFFSET UNITYSDK_OFFSET(0xD270FD0)
#define E02DCD18C9BBFEFB_FDBC99A9B0F49346_OFFSET UNITYSDK_OFFSET(0xD270DC0)
#define E02DCD18C9BBFEFB__CTOR_OFFSET UNITYSDK_OFFSET(0xD270DD0)

inline static constexpr unsigned int E02DCD18C9BBFEFB_TypeDefinitionIndex = 17780;

class E02DCD18C9BBFEFB : public ::miHoYo::HYG::Tutorial::TutorialStateConditionBase
{
public:
	::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* E1BE8C5386A37CBC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB__CTOR_OFFSET))(this);
	}

	::System::Void A6BB25AEDFD8C494()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_A6BB25AEDFD8C494_OFFSET))(this);
	}

	::System::Void FDBC99A9B0F49346(::MemoryPack::MemoryPackReader& BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_FDBC99A9B0F49346_OFFSET))(this, BB578268137759BE);
	}

	::System::Void B12319C67497D42A(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_B12319C67497D42A_OFFSET))(this, AE218F7B6DB3A24C);
	}

	::System::Void A806978772D7282A()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_A806978772D7282A_OFFSET))(this);
	}

	::System::Void E858C531004FFD3F()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_E858C531004FFD3F_OFFSET))(this);
	}

	::System::Void F425DD0C157A7E4C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E02DCD18C9BBFEFB_F425DD0C157A7E4C_OFFSET))(this);
	}
};
