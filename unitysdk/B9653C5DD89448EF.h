#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/GlobalManager.h"

#define B9653C5DD89448EF_B703BA3DC5BF7067_OFFSET UNITYSDK_OFFSET(0x6DBDF20)
#define B9653C5DD89448EF__CTOR_OFFSET UNITYSDK_OFFSET(0x6DBDFD0)

inline static constexpr unsigned int B9653C5DD89448EF_TypeDefinitionIndex = 26983;

class B9653C5DD89448EF : public ::miHoYo::HYG::GlobalManager
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9653C5DD89448EF__CTOR_OFFSET))(this);
	}

	::System::Void B703BA3DC5BF7067()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B9653C5DD89448EF_B703BA3DC5BF7067_OFFSET))(this);
	}
};
