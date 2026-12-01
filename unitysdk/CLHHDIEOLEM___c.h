#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GPCFLDMKAJL;
namespace System { template <typename T> class Comparison_1; }

#define CLHHDIEOLEM___C_EGIIFBBHBML_OFFSET UNITYSDK_OFFSET(0x1961D640)
#define CLHHDIEOLEM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1961D5F0)
#define CLHHDIEOLEM___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1961D630)

inline static constexpr unsigned int CLHHDIEOLEM___c_TypeDefinitionIndex = 79846;

class CLHHDIEOLEM___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::GPCFLDMKAJL*>** StaticGet___9__7_0()
	{
		return (::System::Comparison_1<::GPCFLDMKAJL*>**)Il2CppClass::FromTypeDefinitionIndex(CLHHDIEOLEM___c_TypeDefinitionIndex)->GetStaticField(0x4D690);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CLHHDIEOLEM___c_TypeDefinitionIndex)->GetStaticField(0x4D698);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLHHDIEOLEM___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLHHDIEOLEM___C__CTOR_OFFSET))(this);
	}

	::System::Int32 EGIIFBBHBML(::GPCFLDMKAJL* PCFDCCAFEGO, ::GPCFLDMKAJL* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::GPCFLDMKAJL*, ::GPCFLDMKAJL*))((::PBYTE)hIl2Cpp + CLHHDIEOLEM___C_EGIIFBBHBML_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
