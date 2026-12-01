#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/GalGame/ChatSetAvatarVisible.h"
#include "unitysdk/System/Object.h"

#define BJDAHPIMOEI_HMKOOABAGEP_OFFSET UNITYSDK_OFFSET(0x126AEBA0)
#define BJDAHPIMOEI__CTOR_OFFSET UNITYSDK_OFFSET(0x126AEB90)

inline static constexpr unsigned int BJDAHPIMOEI_TypeDefinitionIndex = 93055;

class BJDAHPIMOEI : public ::System::Object
{
public:
	::MoleMole::GalGame::ChatSetAvatarVisible AMANOOHDEDL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDAHPIMOEI__CTOR_OFFSET))(this);
	}

	::System::Void HMKOOABAGEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BJDAHPIMOEI_HMKOOABAGEP_OFFSET))(this);
	}
};
