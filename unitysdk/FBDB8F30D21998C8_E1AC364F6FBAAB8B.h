#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/FB606731043CA770.h"

class FBDB8F30D21998C8;
namespace System { class String; }
namespace UnityEngine { class Transform; }

#define FBDB8F30D21998C8_E1AC364F6FBAAB8B_E0A3A59FD42A703C_OFFSET UNITYSDK_OFFSET(0x889A8E0)
#define FBDB8F30D21998C8_E1AC364F6FBAAB8B__CTOR_OFFSET UNITYSDK_OFFSET(0x8898FD0)

inline static constexpr unsigned int FBDB8F30D21998C8_E1AC364F6FBAAB8B_TypeDefinitionIndex = 19505;

class FBDB8F30D21998C8_E1AC364F6FBAAB8B : public ::System::Object
{
public:
	::System::String* B692A516592C086C; // 0x10
	::UnityEngine::Transform* B3626CF83CECA077; // 0x18
	::FBDB8F30D21998C8* BC616BB28EA26010; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FBDB8F30D21998C8_E1AC364F6FBAAB8B__CTOR_OFFSET))(this);
	}

	::System::Void E0A3A59FD42A703C(::FB606731043CA770 A9F7604FD12BE911)
	{
		return ((::System::Void(*)(::PVOID, ::FB606731043CA770))((::PBYTE)hIl2Cpp + FBDB8F30D21998C8_E1AC364F6FBAAB8B_E0A3A59FD42A703C_OFFSET))(this, A9F7604FD12BE911);
	}
};
