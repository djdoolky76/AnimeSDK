#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECOMJCOACGJ.h"
#include "unitysdk/HLALKOGNBKE.h"

#define HCHGMPAFDGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x17E35C80)
#define HCHGMPAFDGD__CTOR_OFFSET UNITYSDK_OFFSET(0x17E35C70)

inline static constexpr unsigned int HCHGMPAFDGD_TypeDefinitionIndex = 56312;

class HCHGMPAFDGD : public ::HLALKOGNBKE
{
public:
	static ::Il2CppArray<::ECOMJCOACGJ>** StaticGet_BCOFAOPOFBN()
	{
		return (::Il2CppArray<::ECOMJCOACGJ>**)Il2CppClass::FromTypeDefinitionIndex(HCHGMPAFDGD_TypeDefinitionIndex)->GetStaticField(0x50760);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HCHGMPAFDGD__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HCHGMPAFDGD__CCTOR_OFFSET))();
	}
};
