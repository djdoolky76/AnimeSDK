#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LEEHGPBJFCD;
class NKAGJDIDPDB;
namespace System { template <typename T1, typename T2> class Action_2; }

#define BGKPPMPJMGO___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x16A754F0)
#define BGKPPMPJMGO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16A754A0)
#define BGKPPMPJMGO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16A754E0)

inline static constexpr unsigned int BGKPPMPJMGO___c_TypeDefinitionIndex = 54287;

class BGKPPMPJMGO___c : public ::System::Object
{
public:
	static ::System::Action_2<::NKAGJDIDPDB*, ::LEEHGPBJFCD*>** StaticGet___9__1_0()
	{
		return (::System::Action_2<::NKAGJDIDPDB*, ::LEEHGPBJFCD*>**)Il2CppClass::FromTypeDefinitionIndex(BGKPPMPJMGO___c_TypeDefinitionIndex)->GetStaticField(0x52C70);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BGKPPMPJMGO___c_TypeDefinitionIndex)->GetStaticField(0x52C78);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BGKPPMPJMGO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BGKPPMPJMGO___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::NKAGJDIDPDB* MDGNKOIMIDJ, ::LEEHGPBJFCD* FJPKKNPLODG)
	{
		return ((::System::Void(*)(::PVOID, ::NKAGJDIDPDB*, ::LEEHGPBJFCD*))((::PBYTE)hIl2Cpp + BGKPPMPJMGO___C_LLDILFDBPAB_OFFSET))(this, MDGNKOIMIDJ, FJPKKNPLODG);
	}
};
