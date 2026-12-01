#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define GLEFJBHFLED___C_FAAMFNOJBLM_OFFSET UNITYSDK_OFFSET(0x1753FFD0)
#define GLEFJBHFLED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1753FF80)
#define GLEFJBHFLED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1753FFC0)

inline static constexpr unsigned int GLEFJBHFLED___c_TypeDefinitionIndex = 41072;

class GLEFJBHFLED___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GLEFJBHFLED___c_TypeDefinitionIndex)->GetStaticField(0x4DAE0);
	}
	static ::System::Action** StaticGet___9__12_0()
	{
		return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(GLEFJBHFLED___c_TypeDefinitionIndex)->GetStaticField(0x4DAE8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLEFJBHFLED___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEFJBHFLED___C__CTOR_OFFSET))(this);
	}

	::System::Void FAAMFNOJBLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GLEFJBHFLED___C_FAAMFNOJBLM_OFFSET))(this);
	}
};
