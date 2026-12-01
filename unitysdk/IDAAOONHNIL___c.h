#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IDAAOONHNIL;

#define IDAAOONHNIL___C_BPPJDKHIIJC_OFFSET UNITYSDK_OFFSET(0x20BC8220)
#define IDAAOONHNIL___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20BC81D0)
#define IDAAOONHNIL___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20BC8210)

inline static constexpr unsigned int IDAAOONHNIL___c_TypeDefinitionIndex = 18840;

class IDAAOONHNIL___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(IDAAOONHNIL___c_TypeDefinitionIndex)->GetStaticField(0x8390);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDAAOONHNIL___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IDAAOONHNIL___C__CTOR_OFFSET))(this);
	}

	::IDAAOONHNIL* BPPJDKHIIJC()
	{
		return ((::IDAAOONHNIL*(*)(::PVOID))((::PBYTE)hIl2Cpp + IDAAOONHNIL___C_BPPJDKHIIJC_OFFSET))(this);
	}
};
