#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define F0DD5936403F85A8__CTOR_OFFSET UNITYSDK_OFFSET(0x86255B0)

inline static constexpr unsigned int F0DD5936403F85A8_TypeDefinitionIndex = 205;

class F0DD5936403F85A8 : public ::System::Object
{
public:
	::System::String* F9338A07BB247DE6; // 0x10
	::System::String* EB79CA397DF1D7B8; // 0x18
	::System::Single AFD5C6E23FE127FA; // 0x20
	::UnityEngine::Vector3 BC2CFC4EF5E5DB0C; // 0x24
	::UnityEngine::Vector3 B054E8E6430BB0A7; // 0x30
	::System::Single E89B41DEE38885C1; // 0x3C
	::UnityEngine::Vector3 F46A2BF275B22C9E; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F0DD5936403F85A8__CTOR_OFFSET))(this);
	}
};
