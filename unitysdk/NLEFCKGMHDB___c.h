#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define NLEFCKGMHDB___C_KGMBIKOALFN_OFFSET UNITYSDK_OFFSET(0x12A29630)
#define NLEFCKGMHDB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12A295E0)
#define NLEFCKGMHDB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12A29620)

inline static constexpr unsigned int NLEFCKGMHDB___c_TypeDefinitionIndex = 50146;

class NLEFCKGMHDB___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NLEFCKGMHDB___c_TypeDefinitionIndex)->GetStaticField(0x49F40);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__34_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(NLEFCKGMHDB___c_TypeDefinitionIndex)->GetStaticField(0x49F48);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NLEFCKGMHDB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB___C__CTOR_OFFSET))(this);
	}

	::System::Boolean KGMBIKOALFN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NLEFCKGMHDB___C_KGMBIKOALFN_OFFSET))(this);
	}
};
