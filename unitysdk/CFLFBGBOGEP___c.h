#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFLFBGBOGEP;

#define CFLFBGBOGEP___C_PNGCFJOKHNE_OFFSET UNITYSDK_OFFSET(0x217EF830)
#define CFLFBGBOGEP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x217EF7E0)
#define CFLFBGBOGEP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x217EF820)

inline static constexpr unsigned int CFLFBGBOGEP___c_TypeDefinitionIndex = 18715;

class CFLFBGBOGEP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CFLFBGBOGEP___c_TypeDefinitionIndex)->GetStaticField(0x8150);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFLFBGBOGEP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFBGBOGEP___C__CTOR_OFFSET))(this);
	}

	::CFLFBGBOGEP* PNGCFJOKHNE()
	{
		return ((::CFLFBGBOGEP*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFLFBGBOGEP___C_PNGCFJOKHNE_OFFSET))(this);
	}
};
