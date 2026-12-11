#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MultiplayerGames/GameInput.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG::MultiplayerGames { class GameActionBase; }

#define B2EBEBDF4AA13F0E_A5C10994482226D6_OFFSET UNITYSDK_OFFSET(0xA0654D0)
#define B2EBEBDF4AA13F0E_A6AC1081E48BC31A_OFFSET UNITYSDK_OFFSET(0xA065680)
#define B2EBEBDF4AA13F0E_F298486B6D35858A_OFFSET UNITYSDK_OFFSET(0xA065840)
#define B2EBEBDF4AA13F0E__CTOR_OFFSET UNITYSDK_OFFSET(0xA065600)

inline static constexpr unsigned int B2EBEBDF4AA13F0E_TypeDefinitionIndex = 2464;

class B2EBEBDF4AA13F0E : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::MultiplayerGames::GameActionBase*>* FB271D0D56DBF84B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2EBEBDF4AA13F0E__CTOR_OFFSET))(this);
	}

	::System::Void A5C10994482226D6(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + B2EBEBDF4AA13F0E_A5C10994482226D6_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Boolean A6AC1081E48BC31A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput))((::PBYTE)hIl2Cpp + B2EBEBDF4AA13F0E_A6AC1081E48BC31A_OFFSET))(this, ED98CF975E7FF3B0);
	}

	::System::Void F298486B6D35858A(::miHoYo::HYG::MultiplayerGames::GameInput ED98CF975E7FF3B0, ::miHoYo::HYG::MultiplayerGames::GameActionBase* B68FE63E3C4511BA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::MultiplayerGames::GameInput, ::miHoYo::HYG::MultiplayerGames::GameActionBase*))((::PBYTE)hIl2Cpp + B2EBEBDF4AA13F0E_F298486B6D35858A_OFFSET))(this, ED98CF975E7FF3B0, B68FE63E3C4511BA);
	}
};
