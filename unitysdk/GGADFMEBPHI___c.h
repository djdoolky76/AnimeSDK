#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;

#define GGADFMEBPHI___C_IFHFOOONGJH_OFFSET UNITYSDK_OFFSET(0x116FC550)
#define GGADFMEBPHI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x116FC500)
#define GGADFMEBPHI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x116FC540)

inline static constexpr unsigned int GGADFMEBPHI___c_TypeDefinitionIndex = 54566;

class GGADFMEBPHI___c : public ::System::Object
{
public:
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__0_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(GGADFMEBPHI___c_TypeDefinitionIndex)->GetStaticField(0x51C90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GGADFMEBPHI___c_TypeDefinitionIndex)->GetStaticField(0x51C98);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GGADFMEBPHI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GGADFMEBPHI___C__CTOR_OFFSET))(this);
	}

	::System::Void IFHFOOONGJH(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + GGADFMEBPHI___C_IFHFOOONGJH_OFFSET))(this, ADJAFAJECEH);
	}
};
