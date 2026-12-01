#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AKPHOAEEDPO;

#define AKPHOAEEDPO___C_ELJKJEMIFFJ_OFFSET UNITYSDK_OFFSET(0x21795F40)
#define AKPHOAEEDPO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21795EF0)
#define AKPHOAEEDPO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21795F30)

inline static constexpr unsigned int AKPHOAEEDPO___c_TypeDefinitionIndex = 18802;

class AKPHOAEEDPO___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AKPHOAEEDPO___c_TypeDefinitionIndex)->GetStaticField(0x8500);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AKPHOAEEDPO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHOAEEDPO___C__CTOR_OFFSET))(this);
	}

	::AKPHOAEEDPO* ELJKJEMIFFJ()
	{
		return ((::AKPHOAEEDPO*(*)(::PVOID))((::PBYTE)hIl2Cpp + AKPHOAEEDPO___C_ELJKJEMIFFJ_OFFSET))(this);
	}
};
