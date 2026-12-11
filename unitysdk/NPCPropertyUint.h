#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NPCPropertyUint_A88D57D74758625F;

#define NPCPROPERTYUINT_GET_VALUE_OFFSET UNITYSDK_OFFSET(0xC6748D0)
#define NPCPROPERTYUINT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC6748E0)
#define NPCPROPERTYUINT_REGISTER_OFFSET UNITYSDK_OFFSET(0xC674990)
#define NPCPROPERTYUINT_SET_VALUE_OFFSET UNITYSDK_OFFSET(0xC674890)
#define NPCPROPERTYUINT_UNREGISTER_OFFSET UNITYSDK_OFFSET(0xC674770)
#define NPCPROPERTYUINT__CTOR_OFFSET UNITYSDK_OFFSET(0xC674760)

inline static constexpr unsigned int NPCPropertyUint_TypeDefinitionIndex = 13695;

class NPCPropertyUint : public ::System::Object
{
public:
	::NPCPropertyUint_A88D57D74758625F* onValueChange; // 0x10
	::System::UInt32 _storage; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT__CTOR_OFFSET))(this);
	}

	::System::Void Unregister(::NPCPropertyUint_A88D57D74758625F* B1CE9C11998F6C54)
	{
		return ((::System::Void(*)(::PVOID, ::NPCPropertyUint_A88D57D74758625F*))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT_UNREGISTER_OFFSET))(this, B1CE9C11998F6C54);
	}

	::System::Void set_Value(::System::UInt32 E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT_SET_VALUE_OFFSET))(this, E195662459BB85EA);
	}

	::System::UInt32 get_Value()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT_GET_VALUE_OFFSET))(this);
	}

	static ::System::UInt32 op_Implicit(::NPCPropertyUint* AF9A7AFFAF674B1E)
	{
		return ((::System::UInt32(*)(::NPCPropertyUint*))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT_OP_IMPLICIT_OFFSET))(AF9A7AFFAF674B1E);
	}

	::System::Void Register(::NPCPropertyUint_A88D57D74758625F* B1CE9C11998F6C54)
	{
		return ((::System::Void(*)(::PVOID, ::NPCPropertyUint_A88D57D74758625F*))((::PBYTE)hIl2Cpp + NPCPROPERTYUINT_REGISTER_OFFSET))(this, B1CE9C11998F6C54);
	}
};
