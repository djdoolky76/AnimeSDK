#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AMLegIK;

#define CGBHGMOOGEE___C_AFECFEPCIMM_OFFSET UNITYSDK_OFFSET(0x17BD1190)
#define CGBHGMOOGEE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BD1140)
#define CGBHGMOOGEE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17BD1180)

inline static constexpr unsigned int CGBHGMOOGEE___c_TypeDefinitionIndex = 83257;

class CGBHGMOOGEE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CGBHGMOOGEE___c_TypeDefinitionIndex)->GetStaticField(0x50420);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CGBHGMOOGEE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGBHGMOOGEE___C__CTOR_OFFSET))(this);
	}

	::System::Void AFECFEPCIMM(::AMLegIK* KHHKAJEKANO, ::System::Boolean MIJDACAKNAJ)
	{
		return ((::System::Void(*)(::PVOID, ::AMLegIK*, ::System::Boolean))((::PBYTE)hIl2Cpp + CGBHGMOOGEE___C_AFECFEPCIMM_OFFSET))(this, KHHKAJEKANO, MIJDACAKNAJ);
	}
};
