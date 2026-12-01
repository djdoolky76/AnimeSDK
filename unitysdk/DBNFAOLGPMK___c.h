#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DBNFAOLGPMK;

#define DBNFAOLGPMK___C_MNOEGMCODEG_OFFSET UNITYSDK_OFFSET(0x21366A00)
#define DBNFAOLGPMK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x213669B0)
#define DBNFAOLGPMK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x213669F0)

inline static constexpr unsigned int DBNFAOLGPMK___c_TypeDefinitionIndex = 18649;

class DBNFAOLGPMK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(DBNFAOLGPMK___c_TypeDefinitionIndex)->GetStaticField(0x8840);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DBNFAOLGPMK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNFAOLGPMK___C__CTOR_OFFSET))(this);
	}

	::DBNFAOLGPMK* MNOEGMCODEG()
	{
		return ((::DBNFAOLGPMK*(*)(::PVOID))((::PBYTE)hIl2Cpp + DBNFAOLGPMK___C_MNOEGMCODEG_OFFSET))(this);
	}
};
