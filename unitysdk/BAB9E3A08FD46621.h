#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture2D; }

#define BAB9E3A08FD46621__CTOR_OFFSET UNITYSDK_OFFSET(0xA6ADA10)

inline static constexpr unsigned int BAB9E3A08FD46621_TypeDefinitionIndex = 25654;

struct alignas(8) BAB9E3A08FD46621
{
	::System::Int32 B3A535703E7668F7; // 0x10
	::System::Int32 F39E4DF319CBB502; // 0x14
	::UnityEngine::Texture2D* F07148A0FD876F85; // 0x18

	::System::Void _ctor(::System::Int32 B693250CD6E52B6A, ::System::Int32 A316D83E6D69FE49, ::UnityEngine::Texture2D* BB39F8364CD63462)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + BAB9E3A08FD46621__CTOR_OFFSET))(this, B693250CD6E52B6A, A316D83E6D69FE49, BB39F8364CD63462);
	}
};
