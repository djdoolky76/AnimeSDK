#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PLBNDECEEJM;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KCHFHDMHNJG___C_EOMGACBIPDF_OFFSET UNITYSDK_OFFSET(0x1C401EA0)
#define KCHFHDMHNJG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C401E50)
#define KCHFHDMHNJG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C401E90)

inline static constexpr unsigned int KCHFHDMHNJG___c_TypeDefinitionIndex = 60073;

class KCHFHDMHNJG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KCHFHDMHNJG___c_TypeDefinitionIndex)->GetStaticField(0x34AC0);
	}
	static ::System::Func_2<::PLBNDECEEJM*, ::System::Boolean>** StaticGet___9__15_0()
	{
		return (::System::Func_2<::PLBNDECEEJM*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KCHFHDMHNJG___c_TypeDefinitionIndex)->GetStaticField(0x34AC8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KCHFHDMHNJG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCHFHDMHNJG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean EOMGACBIPDF(::PLBNDECEEJM* CNOKJIAEGBP)
	{
		return ((::System::Boolean(*)(::PVOID, ::PLBNDECEEJM*))((::PBYTE)hIl2Cpp + KCHFHDMHNJG___C_EOMGACBIPDF_OFFSET))(this, CNOKJIAEGBP);
	}
};
