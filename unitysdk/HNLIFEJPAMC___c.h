#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FELPMCOAMFH;
namespace System { template <typename T> class Action_1; }

#define HNLIFEJPAMC___C_OCMEOPFHPBO_OFFSET UNITYSDK_OFFSET(0x188DB6F0)
#define HNLIFEJPAMC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x188DB6A0)
#define HNLIFEJPAMC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x188DB6E0)

inline static constexpr unsigned int HNLIFEJPAMC___c_TypeDefinitionIndex = 63068;

class HNLIFEJPAMC___c : public ::System::Object
{
public:
	static ::System::Action_1<::FELPMCOAMFH*>** StaticGet___9__4_0()
	{
		return (::System::Action_1<::FELPMCOAMFH*>**)Il2CppClass::FromTypeDefinitionIndex(HNLIFEJPAMC___c_TypeDefinitionIndex)->GetStaticField(0x51CF0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HNLIFEJPAMC___c_TypeDefinitionIndex)->GetStaticField(0x51CF8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HNLIFEJPAMC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNLIFEJPAMC___C__CTOR_OFFSET))(this);
	}

	::System::Void OCMEOPFHPBO(::FELPMCOAMFH* LMJPOBNOFLH)
	{
		return ((::System::Void(*)(::PVOID, ::FELPMCOAMFH*))((::PBYTE)hIl2Cpp + HNLIFEJPAMC___C_OCMEOPFHPBO_OFFSET))(this, LMJPOBNOFLH);
	}
};
