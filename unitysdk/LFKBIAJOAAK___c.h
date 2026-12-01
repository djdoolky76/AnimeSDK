#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define LFKBIAJOAAK___C_BJEMPOAHKBP_OFFSET UNITYSDK_OFFSET(0x16536E30)
#define LFKBIAJOAAK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16536DE0)
#define LFKBIAJOAAK___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16536E20)

inline static constexpr unsigned int LFKBIAJOAAK___c_TypeDefinitionIndex = 66076;

class LFKBIAJOAAK___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(LFKBIAJOAAK___c_TypeDefinitionIndex)->GetStaticField(0x34D40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LFKBIAJOAAK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKBIAJOAAK___C__CTOR_OFFSET))(this);
	}

	::System::Single BJEMPOAHKBP()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + LFKBIAJOAAK___C_BJEMPOAHKBP_OFFSET))(this);
	}
};
