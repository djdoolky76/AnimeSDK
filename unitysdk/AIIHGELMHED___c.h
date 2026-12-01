#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CBCCIEHFOKI.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Func_2; }

#define AIIHGELMHED___C_FLIGFKGMAII_OFFSET UNITYSDK_OFFSET(0x1F493D80)
#define AIIHGELMHED___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1F493D30)
#define AIIHGELMHED___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1F493D70)

inline static constexpr unsigned int AIIHGELMHED___c_TypeDefinitionIndex = 97614;

class AIIHGELMHED___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AIIHGELMHED___c_TypeDefinitionIndex)->GetStaticField(0x55EB0);
	}
	static ::System::Func_2<::CBCCIEHFOKI, ::System::Int32>** StaticGet___9__14_0()
	{
		return (::System::Func_2<::CBCCIEHFOKI, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AIIHGELMHED___c_TypeDefinitionIndex)->GetStaticField(0x55EB8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIIHGELMHED___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIIHGELMHED___C__CTOR_OFFSET))(this);
	}

	::System::Int32 FLIGFKGMAII(::CBCCIEHFOKI CLNKAKKJGIA)
	{
		return ((::System::Int32(*)(::PVOID, ::CBCCIEHFOKI))((::PBYTE)hIl2Cpp + AIIHGELMHED___C_FLIGFKGMAII_OFFSET))(this, CLNKAKKJGIA);
	}
};
