#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ServerVariant;
namespace System { class String; }

#define NPCINTERACTPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x6E2DED0)

inline static constexpr unsigned int NpcInteractParam_TypeDefinitionIndex = 34740;

class NpcInteractParam : public ::System::Object
{
public:
	::ServerVariant* value; // 0x10
	::System::String* desc; // 0x18
	::System::Int32 id; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCINTERACTPARAM__CTOR_OFFSET))(this);
	}
};
