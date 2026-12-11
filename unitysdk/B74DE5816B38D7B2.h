#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace UnityEngine { class Texture2D; }

#define B74DE5816B38D7B2__CTOR_OFFSET UNITYSDK_OFFSET(0x895BFB0)

inline static constexpr unsigned int B74DE5816B38D7B2_TypeDefinitionIndex = 19884;

struct alignas(8) B74DE5816B38D7B2
{
	::System::Int32 F39E4DF319CBB502; // 0x10
	::System::Int32 FEBF2ECF8BAEFE17; // 0x14
	::UnityEngine::Texture2D* F07148A0FD876F85; // 0x18

	::System::Void _ctor(::System::Int32 A316D83E6D69FE49, ::System::Int32 BA879A9D33268238, ::UnityEngine::Texture2D* BB39F8364CD63462)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + B74DE5816B38D7B2__CTOR_OFFSET))(this, A316D83E6D69FE49, BA879A9D33268238, BB39F8364CD63462);
	}
};
