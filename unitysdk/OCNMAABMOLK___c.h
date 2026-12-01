#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T> class Func_1; }

#define OCNMAABMOLK___C_EODBMOEFDGA_OFFSET UNITYSDK_OFFSET(0xFC29D70)
#define OCNMAABMOLK___C_IEOHOHKJHAJ_OFFSET UNITYSDK_OFFSET(0xFC29D30)
#define OCNMAABMOLK___C_PILFHEKJKAC_OFFSET UNITYSDK_OFFSET(0xFC29D80)
#define OCNMAABMOLK___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFC29CE0)
#define OCNMAABMOLK___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFC29D20)

inline static constexpr unsigned int OCNMAABMOLK___c_TypeDefinitionIndex = 63919;

class OCNMAABMOLK___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::String*>** StaticGet___9__2_2()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OCNMAABMOLK___c_TypeDefinitionIndex)->GetStaticField(0x529D0);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__2_4()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(OCNMAABMOLK___c_TypeDefinitionIndex)->GetStaticField(0x529D8);
	}
	static ::System::Func_1<::System::String*>** StaticGet___9__2_1()
	{
		return (::System::Func_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(OCNMAABMOLK___c_TypeDefinitionIndex)->GetStaticField(0x529E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OCNMAABMOLK___c_TypeDefinitionIndex)->GetStaticField(0x529E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OCNMAABMOLK___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMAABMOLK___C__CTOR_OFFSET))(this);
	}

	::System::String* IEOHOHKJHAJ()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMAABMOLK___C_IEOHOHKJHAJ_OFFSET))(this);
	}

	::System::Boolean EODBMOEFDGA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMAABMOLK___C_EODBMOEFDGA_OFFSET))(this);
	}

	::System::String* PILFHEKJKAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCNMAABMOLK___C_PILFHEKJKAC_OFFSET))(this);
	}
};
