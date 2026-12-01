#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ConfigMainCityObject;
namespace System { template <typename T> class Func_1; }

#define ALKLOHIGEIH___C_IMIGBAIBALI_OFFSET UNITYSDK_OFFSET(0x1382BE90)
#define ALKLOHIGEIH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1382BE40)
#define ALKLOHIGEIH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1382BE80)

inline static constexpr unsigned int ALKLOHIGEIH___c_TypeDefinitionIndex = 67910;

class ALKLOHIGEIH___c : public ::System::Object
{
public:
	static ::System::Func_1<::ConfigMainCityObject*>** StaticGet___9__2_0()
	{
		return (::System::Func_1<::ConfigMainCityObject*>**)Il2CppClass::FromTypeDefinitionIndex(ALKLOHIGEIH___c_TypeDefinitionIndex)->GetStaticField(0x31040);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ALKLOHIGEIH___c_TypeDefinitionIndex)->GetStaticField(0x31048);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALKLOHIGEIH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLOHIGEIH___C__CTOR_OFFSET))(this);
	}

	::ConfigMainCityObject* IMIGBAIBALI()
	{
		return ((::ConfigMainCityObject*(*)(::PVOID))((::PBYTE)hIl2Cpp + ALKLOHIGEIH___C_IMIGBAIBALI_OFFSET))(this);
	}
};
