#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"
#include "unitysdk/UnityEngine/EventModifiers.h"
#include "unitysdk/UnityEngine/KeyCode.h"

namespace System { class Type; }

#define FE14E6E30C374360__CTOR_OFFSET UNITYSDK_OFFSET(0xA324B40)

inline static constexpr unsigned int FE14E6E30C374360_TypeDefinitionIndex = 24590;

class FE14E6E30C374360 : public ::System::Attribute
{
public:
	::System::Type* B2C1CB067C3F034C; // 0x10
	::UnityEngine::EventModifiers A3402C34AFAAEFE2; // 0x18
	::UnityEngine::KeyCode F9479BE663FAC41B; // 0x1C

	::System::Void _ctor(::UnityEngine::EventModifiers A3402C34AFAAEFE2, ::UnityEngine::KeyCode F9479BE663FAC41B, ::System::Type* B2C1CB067C3F034C)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::EventModifiers, ::UnityEngine::KeyCode, ::System::Type*))((::PBYTE)hIl2Cpp + FE14E6E30C374360__CTOR_OFFSET))(this, A3402C34AFAAEFE2, F9479BE663FAC41B, B2C1CB067C3F034C);
	}
};
