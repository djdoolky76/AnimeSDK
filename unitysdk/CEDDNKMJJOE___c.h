#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EELDCJOHHKI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CEDDNKMJJOE___C_JLDJPKEIHKK_OFFSET UNITYSDK_OFFSET(0x15AB3970)
#define CEDDNKMJJOE___C_LDHNGOCCAKA_OFFSET UNITYSDK_OFFSET(0x15AB3990)
#define CEDDNKMJJOE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15AB3920)
#define CEDDNKMJJOE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15AB3960)

inline static constexpr unsigned int CEDDNKMJJOE___c_TypeDefinitionIndex = 51309;

class CEDDNKMJJOE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CEDDNKMJJOE___c_TypeDefinitionIndex)->GetStaticField(0x32920);
	}
	static ::System::Func_2<::EELDCJOHHKI*, ::System::Boolean>** StaticGet___9__26_0()
	{
		return (::System::Func_2<::EELDCJOHHKI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CEDDNKMJJOE___c_TypeDefinitionIndex)->GetStaticField(0x32928);
	}
	static ::System::Func_2<::EELDCJOHHKI*, ::System::Boolean>** StaticGet___9__26_1()
	{
		return (::System::Func_2<::EELDCJOHHKI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(CEDDNKMJJOE___c_TypeDefinitionIndex)->GetStaticField(0x32930);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CEDDNKMJJOE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEDDNKMJJOE___C__CTOR_OFFSET))(this);
	}

	::System::Boolean JLDJPKEIHKK(::EELDCJOHHKI* BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EELDCJOHHKI*))((::PBYTE)hIl2Cpp + CEDDNKMJJOE___C_JLDJPKEIHKK_OFFSET))(this, BNAKFKHPKDO);
	}

	::System::Boolean LDHNGOCCAKA(::EELDCJOHHKI* BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EELDCJOHHKI*))((::PBYTE)hIl2Cpp + CEDDNKMJJOE___C_LDHNGOCCAKA_OFFSET))(this, BNAKFKHPKDO);
	}
};
