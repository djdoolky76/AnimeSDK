#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameActionBase.h"

#define B69B35EA2916E8D9_FB69388605927650_OFFSET UNITYSDK_OFFSET(0xB507BC0)
#define B69B35EA2916E8D9__CTOR_OFFSET UNITYSDK_OFFSET(0xB507CA0)

inline static constexpr unsigned int B69B35EA2916E8D9_TypeDefinitionIndex = 7734;

class B69B35EA2916E8D9 : public ::miHoYo::HYG::MultiplayerGames::GameActionBase
{
public:
	::System::Single B46EB43B7231109E; // 0x10

	::System::Void _ctor(::System::Single F8F3CF9FB0F5B2B3)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + B69B35EA2916E8D9__CTOR_OFFSET))(this, F8F3CF9FB0F5B2B3);
	}

	::System::Void FB69388605927650()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B69B35EA2916E8D9_FB69388605927650_OFFSET))(this);
	}
};
