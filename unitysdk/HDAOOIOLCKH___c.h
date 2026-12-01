#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HDAOOIOLCKH;

#define HDAOOIOLCKH___C_MIOOHOKCCIH_OFFSET UNITYSDK_OFFSET(0x20EDA200)
#define HDAOOIOLCKH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20EDA1B0)
#define HDAOOIOLCKH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20EDA1F0)

inline static constexpr unsigned int HDAOOIOLCKH___c_TypeDefinitionIndex = 18845;

class HDAOOIOLCKH___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(HDAOOIOLCKH___c_TypeDefinitionIndex)->GetStaticField(0x8570);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HDAOOIOLCKH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAOOIOLCKH___C__CTOR_OFFSET))(this);
	}

	::HDAOOIOLCKH* MIOOHOKCCIH()
	{
		return ((::HDAOOIOLCKH*(*)(::PVOID))((::PBYTE)hIl2Cpp + HDAOOIOLCKH___C_MIOOHOKCCIH_OFFSET))(this);
	}
};
