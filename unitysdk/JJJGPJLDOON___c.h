#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDCCCDEMAGP;
namespace System { template <typename T> class Predicate_1; }

#define JJJGPJLDOON___C_MHFJCOEGJFE_OFFSET UNITYSDK_OFFSET(0x158C1CC0)
#define JJJGPJLDOON___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x158C1C70)
#define JJJGPJLDOON___C__CTOR_OFFSET UNITYSDK_OFFSET(0x158C1CB0)

inline static constexpr unsigned int JJJGPJLDOON___c_TypeDefinitionIndex = 17576;

class JJJGPJLDOON___c : public ::System::Object
{
public:
	static ::System::Predicate_1<::CDCCCDEMAGP*>** StaticGet___9__18_0()
	{
		return (::System::Predicate_1<::CDCCCDEMAGP*>**)Il2CppClass::FromTypeDefinitionIndex(JJJGPJLDOON___c_TypeDefinitionIndex)->GetStaticField(0x76A0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JJJGPJLDOON___c_TypeDefinitionIndex)->GetStaticField(0x76A8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JJJGPJLDOON___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJJGPJLDOON___C__CTOR_OFFSET))(this);
	}

	::System::Boolean MHFJCOEGJFE(::CDCCCDEMAGP* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::CDCCCDEMAGP*))((::PBYTE)hIl2Cpp + JJJGPJLDOON___C_MHFJCOEGJFE_OFFSET))(this, CLNKAKKJGIA);
	}
};
