#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPCPropertyUlong_A88D57D74758625F;

#define NPCPROPERTYULONG_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC83DB20)
#define NPCPROPERTYULONG_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC83DB90)
#define NPCPROPERTYULONG_REGISTER_OFFSET UNITYSDK_OFFSET(0xC83DD70)
#define NPCPROPERTYULONG_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC83DB30)
#define NPCPROPERTYULONG_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xC83DC40)
#define NPCPROPERTYULONG__CTOR_OFFSET UNITYSDK_OFFSET(0xC83DD60)

inline static constexpr unsigned int NPCPropertyUlong_TypeDefinitionIndex = 14505;

class NPCPropertyUlong : public ::System::Object
{
public:
	::NPCPropertyUlong_A88D57D74758625F* onValueChange; // 0x10
	::System::UInt64 _storage; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG__CTOR_OFFSET))(this);
	}

	::System::UInt64 get_Value()
	{
		return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_GET_VALUE_OFFSET))(this);
	}

	::System::Void set_Value(::System::UInt64 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_SET_VALUE_OFFSET))(this, E195662459BB85EA);
	}

	static ::System::UInt64 op_Implicit(::NPCPropertyUlong* AF9A7AFFAF674B1E)
	{
		return ((::System::UInt64(*)(::NPCPropertyUlong*))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_OP_IMPLICIT_OFFSET))(AF9A7AFFAF674B1E);
	}

	::System::Void Unregister(::NPCPropertyUlong_A88D57D74758625F* B1CE9C11998F6C54)
	{
		return ((::System::Void(*)(::PVOID, ::NPCPropertyUlong_A88D57D74758625F*))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_UNREGISTER_OFFSET))(this, B1CE9C11998F6C54);
	}

	::System::Void Register(::NPCPropertyUlong_A88D57D74758625F* B1CE9C11998F6C54)
	{
		return ((::System::Void(*)(::PVOID, ::NPCPropertyUlong_A88D57D74758625F*))((::PBYTE)hIl2Cpp + NPCPROPERTYULONG_REGISTER_OFFSET))(this, B1CE9C11998F6C54);
	}
};
