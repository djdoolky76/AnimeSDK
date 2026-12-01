#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EHKAKHCIPKA;
namespace System { template <typename T1, typename T2> class Func_2; }

#define KGPOEFKFDBA___C_DMHEBGNDEBI_OFFSET UNITYSDK_OFFSET(0x16B939B0)
#define KGPOEFKFDBA___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x16B93960)
#define KGPOEFKFDBA___C__CTOR_OFFSET UNITYSDK_OFFSET(0x16B939A0)

inline static constexpr unsigned int KGPOEFKFDBA___c_TypeDefinitionIndex = 77663;

class KGPOEFKFDBA___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(KGPOEFKFDBA___c_TypeDefinitionIndex)->GetStaticField(0x55A50);
	}
	static ::System::Func_2<::EHKAKHCIPKA*, ::System::Boolean>** StaticGet___9__25_0()
	{
		return (::System::Func_2<::EHKAKHCIPKA*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(KGPOEFKFDBA___c_TypeDefinitionIndex)->GetStaticField(0x55A58);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KGPOEFKFDBA___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KGPOEFKFDBA___C__CTOR_OFFSET))(this);
	}

	::System::Boolean DMHEBGNDEBI(::EHKAKHCIPKA* PCFDCCAFEGO)
	{
		return ((::System::Boolean(*)(::PVOID, ::EHKAKHCIPKA*))((::PBYTE)hIl2Cpp + KGPOEFKFDBA___C_DMHEBGNDEBI_OFFSET))(this, PCFDCCAFEGO);
	}
};
