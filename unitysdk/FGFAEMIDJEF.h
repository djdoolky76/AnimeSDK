#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FGFAEMIDJEF_IKAJDIAABAK_OFFSET UNITYSDK_OFFSET(0x876D40)

inline static constexpr unsigned int FGFAEMIDJEF_TypeDefinitionIndex = 97166;

struct alignas(8) FGFAEMIDJEF
{
	::System::String* AAEDFODBNGA; // 0x10
	::System::String* BFPCBIIELKL; // 0x18
	::System::Single OJBEGPAFEIL; // 0x20
	::System::Single JMKFHKPCLBE; // 0x24
	::System::Single HGEMFNEPOEL; // 0x28
	::System::Single OPAJCBEIOGA; // 0x2C
	::System::Single NDBCCCCGPOO; // 0x30
	::System::Single JEDFCIFLFPN; // 0x34
	::UnityEngine::Vector3 JJGCELGFBPM; // 0x38
	::Foundation::ViewObject::GroupMemberIdentifier GJDHBFGOBIM; // 0x44

	::System::Void IKAJDIAABAK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFAEMIDJEF_IKAJDIAABAK_OFFSET))(this);
	}
};
