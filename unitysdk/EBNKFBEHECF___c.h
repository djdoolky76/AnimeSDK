#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define EBNKFBEHECF___C_AKGGBOAAIGF_OFFSET UNITYSDK_OFFSET(0x19662C20)
#define EBNKFBEHECF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19662BD0)
#define EBNKFBEHECF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19662C10)

inline static constexpr unsigned int EBNKFBEHECF___c_TypeDefinitionIndex = 79157;

class EBNKFBEHECF___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__86_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(EBNKFBEHECF___c_TypeDefinitionIndex)->GetStaticField(0x4D7E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EBNKFBEHECF___c_TypeDefinitionIndex)->GetStaticField(0x4D7E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBNKFBEHECF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNKFBEHECF___C__CTOR_OFFSET))(this);
	}

	::System::Void AKGGBOAAIGF(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + EBNKFBEHECF___C_AKGGBOAAIGF_OFFSET))(this, ADJAFAJECEH);
	}
};
