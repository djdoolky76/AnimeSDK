#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/GameplayEvents/IGameplayEventCustomData.h"

namespace System { class String; }

#define BD9ED47DD3440C8A_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xABE64D0)
#define BD9ED47DD3440C8A__CTOR_OFFSET UNITYSDK_OFFSET(0xABE64B0)

inline static constexpr unsigned int BD9ED47DD3440C8A_TypeDefinitionIndex = 4484;

class BD9ED47DD3440C8A : public ::miHoYo::HYG::Entities::GameplayEvents::IGameplayEventCustomData
{
public:
	::System::String* BE319F3F6948F324; // 0x10
	::System::String* F660AC30F0CD39F5; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9ED47DD3440C8A__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BD9ED47DD3440C8A_BCDFC59ACF570A8C_OFFSET))(this);
	}
};
