#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LPBLHPPDAMB;
namespace System { template <typename T> class Action_1; }

#define GOLPIKJLGLO___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x1520A4D0)
#define GOLPIKJLGLO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1520A480)
#define GOLPIKJLGLO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1520A4C0)

inline static constexpr unsigned int GOLPIKJLGLO___c_TypeDefinitionIndex = 55391;

class GOLPIKJLGLO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GOLPIKJLGLO___c_TypeDefinitionIndex)->GetStaticField(0x43D80);
	}
	static ::System::Action_1<::LPBLHPPDAMB*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::LPBLHPPDAMB*>**)Il2CppClass::FromTypeDefinitionIndex(GOLPIKJLGLO___c_TypeDefinitionIndex)->GetStaticField(0x43D88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GOLPIKJLGLO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOLPIKJLGLO___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::LPBLHPPDAMB* BJNNECALBCH)
	{
		return ((::System::Void(*)(::PVOID, ::LPBLHPPDAMB*))((::PBYTE)hIl2Cpp + GOLPIKJLGLO___C_NJMDHEFLNJM_OFFSET))(this, BJNNECALBCH);
	}
};
