#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMLegIK;

#define BFJELALEPBC___C_HFELODMHCAJ_OFFSET UNITYSDK_OFFSET(0x13ABAA80)
#define BFJELALEPBC___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13ABAA30)
#define BFJELALEPBC___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABAA70)

inline static constexpr unsigned int BFJELALEPBC___c_TypeDefinitionIndex = 67517;

class BFJELALEPBC___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BFJELALEPBC___c_TypeDefinitionIndex)->GetStaticField(0x32640);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFJELALEPBC___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFJELALEPBC___C__CTOR_OFFSET))(this);
	}

	::System::Void HFELODMHCAJ(::AMLegIK* KHHKAJEKANO, ::System::Boolean MIJDACAKNAJ)
	{
		return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::Boolean))((::PBYTE)hIl2Cpp + BFJELALEPBC___C_HFELODMHCAJ_OFFSET))(this, KHHKAJEKANO, MIJDACAKNAJ);
	}
};
