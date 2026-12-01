#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IAAKIAKCCPG.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define BMLLLFNLNJG___C_ICNFGDOPBAO_OFFSET UNITYSDK_OFFSET(0x177BC020)
#define BMLLLFNLNJG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177BBFD0)
#define BMLLLFNLNJG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x177BC010)

inline static constexpr unsigned int BMLLLFNLNJG___c_TypeDefinitionIndex = 94594;

class BMLLLFNLNJG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BMLLLFNLNJG___c_TypeDefinitionIndex)->GetStaticField(0x39760);
	}
	static ::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>** StaticGet___9__1_0()
	{
		return (::System::Func_2<::IAAKIAKCCPG, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BMLLLFNLNJG___c_TypeDefinitionIndex)->GetStaticField(0x39768);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BMLLLFNLNJG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BMLLLFNLNJG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean ICNFGDOPBAO(::IAAKIAKCCPG FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::IAAKIAKCCPG))((::PBYTE)hIl2Cpp + BMLLLFNLNJG___C_ICNFGDOPBAO_OFFSET))(this, FMFNCMCILOL);
	}
};
