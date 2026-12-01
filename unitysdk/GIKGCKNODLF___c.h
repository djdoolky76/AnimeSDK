#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GIKGCKNODLF;

#define GIKGCKNODLF___C_MIOOHOKCCIH_OFFSET UNITYSDK_OFFSET(0x21730F60)
#define GIKGCKNODLF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21730F10)
#define GIKGCKNODLF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21730F50)

inline static constexpr unsigned int GIKGCKNODLF___c_TypeDefinitionIndex = 18813;

class GIKGCKNODLF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GIKGCKNODLF___c_TypeDefinitionIndex)->GetStaticField(0x8340);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIKGCKNODLF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGCKNODLF___C__CTOR_OFFSET))(this);
	}

	::GIKGCKNODLF* MIOOHOKCCIH()
	{
		return ((::GIKGCKNODLF*(*)(::PVOID))((::PBYTE)hIl2Cpp + GIKGCKNODLF___C_MIOOHOKCCIH_OFFSET))(this);
	}
};
