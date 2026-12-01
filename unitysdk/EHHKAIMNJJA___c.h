#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHHKAIMNJJA;

#define EHHKAIMNJJA___C_JEDOBFONGOM_OFFSET UNITYSDK_OFFSET(0x217305A0)
#define EHHKAIMNJJA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21730550)
#define EHHKAIMNJJA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21730590)

inline static constexpr unsigned int EHHKAIMNJJA___c_TypeDefinitionIndex = 18699;

class EHHKAIMNJJA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EHHKAIMNJJA___c_TypeDefinitionIndex)->GetStaticField(0x8030);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EHHKAIMNJJA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHKAIMNJJA___C__CTOR_OFFSET))(this);
	}

	::EHHKAIMNJJA* JEDOBFONGOM()
	{
		return ((::EHHKAIMNJJA*(*)(::PVOID))((::PBYTE)hIl2Cpp + EHHKAIMNJJA___C_JEDOBFONGOM_OFFSET))(this);
	}
};
