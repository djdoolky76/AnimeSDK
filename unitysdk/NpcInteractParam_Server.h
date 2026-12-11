#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define NPCINTERACTPARAM_SERVER__CTOR_OFFSET UNITYSDK_OFFSET(0x6211D20)

inline static constexpr unsigned int NpcInteractParam_Server_TypeDefinitionIndex = 26071;

class NpcInteractParam_Server : public ::System::Object
{
public:
	::System::String* value; // 0x10
	::System::Int32 id; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCINTERACTPARAM_SERVER__CTOR_OFFSET))(this);
	}
};
