#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IBEEAIEDLEE;
namespace System { template <typename T> class Func_1; }

#define KBAJDIODLMA___C_JNGGODCBOMA_OFFSET UNITYSDK_OFFSET(0xFF02EA0)
#define KBAJDIODLMA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xFF02E50)
#define KBAJDIODLMA___C__CTOR_OFFSET UNITYSDK_OFFSET(0xFF02E90)

inline static constexpr unsigned int KBAJDIODLMA___c_TypeDefinitionIndex = 39902;

class KBAJDIODLMA___c : public ::System::Object
{
public:
	static ::System::Func_1<::IBEEAIEDLEE*>** StaticGet___9__1_0()
	{
		return (::System::Func_1<::IBEEAIEDLEE*>**)Il2CppClass::FromTypeDefinitionIndex(KBAJDIODLMA___c_TypeDefinitionIndex)->GetStaticField(0x442E0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KBAJDIODLMA___c_TypeDefinitionIndex)->GetStaticField(0x442E8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KBAJDIODLMA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAJDIODLMA___C__CTOR_OFFSET))(this);
	}

	::IBEEAIEDLEE* JNGGODCBOMA()
	{
		return ((::IBEEAIEDLEE*(*)(::PVOID))((::PBYTE)hIl2Cpp + KBAJDIODLMA___C_JNGGODCBOMA_OFFSET))(this);
	}
};
