#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ALGGLAEMEJI;
namespace System { template <typename T1, typename T2> class Func_2; }

#define GNMMHEGMAFI___C_ELBHFNBAMHN_OFFSET UNITYSDK_OFFSET(0x13A26090)
#define GNMMHEGMAFI___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A26040)
#define GNMMHEGMAFI___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13A26080)

inline static constexpr unsigned int GNMMHEGMAFI___c_TypeDefinitionIndex = 82688;

class GNMMHEGMAFI___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GNMMHEGMAFI___c_TypeDefinitionIndex)->GetStaticField(0x41140);
	}
	static ::System::Func_2<::ALGGLAEMEJI*, ::System::Boolean>** StaticGet___9__49_1()
	{
		return (::System::Func_2<::ALGGLAEMEJI*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(GNMMHEGMAFI___c_TypeDefinitionIndex)->GetStaticField(0x41148);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GNMMHEGMAFI___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GNMMHEGMAFI___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ELBHFNBAMHN(::ALGGLAEMEJI* MLAAAOBNKMK)
	{
		return ((::System::Boolean(*)(::PVOID, ::ALGGLAEMEJI*))((::PBYTE)hIl2Cpp + GNMMHEGMAFI___C_ELBHFNBAMHN_OFFSET))(this, MLAAAOBNKMK);
	}
};
