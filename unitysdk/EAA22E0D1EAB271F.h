#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Object; }

#define EAA22E0D1EAB271F_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x688E370)
#define EAA22E0D1EAB271F_F9614AD1CE083EEC_OFFSET UNITYSDK_OFFSET(0x688E430)
#define EAA22E0D1EAB271F__CTOR_OFFSET UNITYSDK_OFFSET(0x688E420)

inline static constexpr unsigned int EAA22E0D1EAB271F_TypeDefinitionIndex = 31882;

class EAA22E0D1EAB271F : public ::System::Object
{
public:
	::UnityEngine::Object* F01894C7D94557FD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAA22E0D1EAB271F__CTOR_OFFSET))(this);
	}

	::System::Void BCDFC59ACF570A8C(::UnityEngine::Object* F01894C7D94557FD)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + EAA22E0D1EAB271F_BCDFC59ACF570A8C_OFFSET))(this, F01894C7D94557FD);
	}

	::System::Void F9614AD1CE083EEC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAA22E0D1EAB271F_F9614AD1CE083EEC_OFFSET))(this);
	}
};
