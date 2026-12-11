#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define FE041AD92262E4CB_SERIALIZABLERECORD__CTOR_OFFSET UNITYSDK_OFFSET(0xC757A30)

inline static constexpr unsigned int FE041AD92262E4CB_SerializableRecord_TypeDefinitionIndex = 14060;

class FE041AD92262E4CB_SerializableRecord : public ::System::Object
{
public:
	::System::String* name; // 0x10
	::System::String* typeName; // 0x18
	::System::String* json; // 0x20
	::System::Int64 timeTicks; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FE041AD92262E4CB_SERIALIZABLERECORD__CTOR_OFFSET))(this);
	}
};
