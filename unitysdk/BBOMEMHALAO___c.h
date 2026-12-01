#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OEIBMDFCGNG;
namespace System { template <typename T> class Action_1; }

#define BBOMEMHALAO___C_NJMDHEFLNJM_OFFSET UNITYSDK_OFFSET(0x15B2A6B0)
#define BBOMEMHALAO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x15B2A660)
#define BBOMEMHALAO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x15B2A6A0)

inline static constexpr unsigned int BBOMEMHALAO___c_TypeDefinitionIndex = 87343;

class BBOMEMHALAO___c : public ::System::Object
{
public:
	static ::System::Action_1<::OEIBMDFCGNG*>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::OEIBMDFCGNG*>**)Il2CppClass::FromTypeDefinitionIndex(BBOMEMHALAO___c_TypeDefinitionIndex)->GetStaticField(0x39620);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BBOMEMHALAO___c_TypeDefinitionIndex)->GetStaticField(0x39628);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BBOMEMHALAO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BBOMEMHALAO___C__CTOR_OFFSET))(this);
	}

	::System::Void NJMDHEFLNJM(::OEIBMDFCGNG* MIJKLCGHLCG)
	{
		return ((::System::Void(*)(::PVOID, ::OEIBMDFCGNG*))((::PBYTE)hIl2Cpp + BBOMEMHALAO___C_NJMDHEFLNJM_OFFSET))(this, MIJKLCGHLCG);
	}
};
