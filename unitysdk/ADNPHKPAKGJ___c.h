#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define ADNPHKPAKGJ___C_CBBDJPEGOEM_OFFSET UNITYSDK_OFFSET(0x1992A4D0)
#define ADNPHKPAKGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1992A480)
#define ADNPHKPAKGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1992A4C0)

inline static constexpr unsigned int ADNPHKPAKGJ___c_TypeDefinitionIndex = 75874;

class ADNPHKPAKGJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ADNPHKPAKGJ___c_TypeDefinitionIndex)->GetStaticField(0x48070);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ADNPHKPAKGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNPHKPAKGJ___C__CTOR_OFFSET))(this);
	}

	::System::Object* CBBDJPEGOEM()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + ADNPHKPAKGJ___C_CBBDJPEGOEM_OFFSET))(this);
	}
};
