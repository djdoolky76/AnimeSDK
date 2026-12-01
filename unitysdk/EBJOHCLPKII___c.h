#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DMNJONGFINF;
namespace System { template <typename T> class Action_1; }

#define EBJOHCLPKII___C_LLDILFDBPAB_OFFSET UNITYSDK_OFFSET(0x161E8CC0)
#define EBJOHCLPKII___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x161E8C70)
#define EBJOHCLPKII___C__CTOR_OFFSET UNITYSDK_OFFSET(0x161E8CB0)

inline static constexpr unsigned int EBJOHCLPKII___c_TypeDefinitionIndex = 63936;

class EBJOHCLPKII___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EBJOHCLPKII___c_TypeDefinitionIndex)->GetStaticField(0x4F080);
	}
	static ::System::Action_1<::DMNJONGFINF*>** StaticGet___9__1_0()
	{
		return (::System::Action_1<::DMNJONGFINF*>**)Il2CppClass::FromTypeDefinitionIndex(EBJOHCLPKII___c_TypeDefinitionIndex)->GetStaticField(0x4F088);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EBJOHCLPKII___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBJOHCLPKII___C__CTOR_OFFSET))(this);
	}

	::System::Void LLDILFDBPAB(::DMNJONGFINF* MEHNGLPCKOC)
	{
		return ((::System::Void(*)(::PVOID, ::DMNJONGFINF*))((::PBYTE)hIl2Cpp + EBJOHCLPKII___C_LLDILFDBPAB_OFFSET))(this, MEHNGLPCKOC);
	}
};
