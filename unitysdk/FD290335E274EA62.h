#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define FD290335E274EA62_B703BA3DC5BF7067_OFFSET UNITYSDK_OFFSET(0x67B2CC0)
#define FD290335E274EA62__CTOR_OFFSET UNITYSDK_OFFSET(0x67B2D90)

inline static constexpr unsigned int FD290335E274EA62_TypeDefinitionIndex = 31644;

class FD290335E274EA62 : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD290335E274EA62__CTOR_OFFSET))(this);
	}

	::System::Void B703BA3DC5BF7067()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FD290335E274EA62_B703BA3DC5BF7067_OFFSET))(this);
	}
};
