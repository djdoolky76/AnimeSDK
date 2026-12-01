#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCPPKGONIGI;
namespace System { template <typename T> class Comparison_1; }

#define OEHONNLMCEH___C_NNKIOKNBMIH_OFFSET UNITYSDK_OFFSET(0x1AB89700)
#define OEHONNLMCEH___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1AB896B0)
#define OEHONNLMCEH___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB896F0)

inline static constexpr unsigned int OEHONNLMCEH___c_TypeDefinitionIndex = 9995;

class OEHONNLMCEH___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::CCPPKGONIGI*>** StaticGet___9__9_0()
	{
		return (::System::Comparison_1<::CCPPKGONIGI*>**)Il2CppClass::FromTypeDefinitionIndex(OEHONNLMCEH___c_TypeDefinitionIndex)->GetStaticField(0x7A10);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OEHONNLMCEH___c_TypeDefinitionIndex)->GetStaticField(0x7A18);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OEHONNLMCEH___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEHONNLMCEH___C__CTOR_OFFSET))(this);
	}

	::System::Int32 NNKIOKNBMIH(::CCPPKGONIGI* PCFDCCAFEGO, ::CCPPKGONIGI* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::CCPPKGONIGI*, ::CCPPKGONIGI*))((::PBYTE)hIl2Cpp + OEHONNLMCEH___C_NNKIOKNBMIH_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
