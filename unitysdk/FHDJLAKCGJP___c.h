#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace System { template <typename T1, typename T2> class Func_2; }

#define FHDJLAKCGJP___C_NECBPLJMDID_OFFSET UNITYSDK_OFFSET(0x15737B70)
#define FHDJLAKCGJP___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15737B20)
#define FHDJLAKCGJP___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15737B60)

inline static constexpr unsigned int FHDJLAKCGJP___c_TypeDefinitionIndex = 62180;

class FHDJLAKCGJP___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FHDJLAKCGJP___c_TypeDefinitionIndex)->GetStaticField(0x40ED0);
	}
	static ::System::Func_2<::FNCAJPKKGHO*, ::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::FNCAJPKKGHO*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(FHDJLAKCGJP___c_TypeDefinitionIndex)->GetStaticField(0x40ED8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHDJLAKCGJP___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FHDJLAKCGJP___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NECBPLJMDID(::FNCAJPKKGHO* MOIMEAFDJHG)
	{
		return ((::System::Boolean(*)(::PVOID, ::FNCAJPKKGHO*))((::PBYTE)hIl2Cpp + FHDJLAKCGJP___C_NECBPLJMDID_OFFSET))(this, MOIMEAFDJHG);
	}
};
