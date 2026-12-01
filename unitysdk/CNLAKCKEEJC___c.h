#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define CNLAKCKEEJC___C_FOJHPIPLMOB_OFFSET UNITYSDK_OFFSET(0x12996170)
#define CNLAKCKEEJC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12996120)
#define CNLAKCKEEJC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12996160)

inline static constexpr unsigned int CNLAKCKEEJC___c_TypeDefinitionIndex = 76835;

class CNLAKCKEEJC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CNLAKCKEEJC___c_TypeDefinitionIndex)->GetStaticField(0x39C30);
	}
	static ::System::Action** StaticGet___9__16_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(CNLAKCKEEJC___c_TypeDefinitionIndex)->GetStaticField(0x39C38);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CNLAKCKEEJC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLAKCKEEJC___C__CTOR_OFFSET))(this);
	}

	::System::Void FOJHPIPLMOB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CNLAKCKEEJC___C_FOJHPIPLMOB_OFFSET))(this);
	}
};
