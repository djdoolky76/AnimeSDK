#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }

#define BBAB190B070E3F82_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0xB7CCBC0)
#define BBAB190B070E3F82__CTOR_OFFSET UNITYSDK_OFFSET(0xB7CCCB0)

inline static constexpr unsigned int BBAB190B070E3F82_TypeDefinitionIndex = 8893;

class BBAB190B070E3F82 : public ::System::Object
{
public:
	::miHoYo::HYG::MultiplayerGames::GameActionBase* FF624ACD863DBB90; // 0x10
	::miHoYo::HYG::MultiplayerGames::GameActionBase* A114C9BD5F2263AE; // 0x18
	::miHoYo::HYG::MultiplayerGames::GameActionBase* A4AE6D6824C5A3AB; // 0x20

	::System::Void _ctor(::miHoYo::HYG::MultiplayerGames::GameActionBase* A4AE6D6824C5A3AB, ::miHoYo::HYG::MultiplayerGames::GameActionBase* A114C9BD5F2263AE, ::miHoYo::HYG::MultiplayerGames::GameActionBase* FF624ACD863DBB90)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameActionBase*, ::miHoYo::HYG::MultiplayerGames::GameActionBase*, ::miHoYo::HYG::MultiplayerGames::GameActionBase*))((::PBYTE)hIl2Cpp + BBAB190B070E3F82__CTOR_OFFSET))(this, A4AE6D6824C5A3AB, A114C9BD5F2263AE, FF624ACD863DBB90);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + BBAB190B070E3F82_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0);
	}
};
