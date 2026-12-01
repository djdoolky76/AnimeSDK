#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PCANDMJIJDO;

#define PCANDMJIJDO___C_IBKFBBFKPDK_OFFSET UNITYSDK_OFFSET(0x211E6B50)
#define PCANDMJIJDO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x211E6B00)
#define PCANDMJIJDO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x211E6B40)

inline static constexpr unsigned int PCANDMJIJDO___c_TypeDefinitionIndex = 18713;

class PCANDMJIJDO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCANDMJIJDO___c_TypeDefinitionIndex)->GetStaticField(0x8960);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCANDMJIJDO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCANDMJIJDO___C__CTOR_OFFSET))(this);
	}

	::PCANDMJIJDO* IBKFBBFKPDK()
	{
		return ((::PCANDMJIJDO*(*)(::PVOID))((::PBYTE)hIl2Cpp + PCANDMJIJDO___C_IBKFBBFKPDK_OFFSET))(this);
	}
};
