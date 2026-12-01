#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EAFNFAHDKMO___C_NLAELOHBNGE_OFFSET UNITYSDK_OFFSET(0x12EFDB50)
#define EAFNFAHDKMO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x12EFDB00)
#define EAFNFAHDKMO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x12EFDB40)

inline static constexpr unsigned int EAFNFAHDKMO___c_TypeDefinitionIndex = 42575;

class EAFNFAHDKMO___c : public ::System::Object
{
public:
	static ::System::Func_1<::System::Boolean>** StaticGet___9__19_0()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EAFNFAHDKMO___c_TypeDefinitionIndex)->GetStaticField(0x439B0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EAFNFAHDKMO___c_TypeDefinitionIndex)->GetStaticField(0x439B8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EAFNFAHDKMO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFNFAHDKMO___C__CTOR_OFFSET))(this);
	}

	::System::Boolean NLAELOHBNGE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAFNFAHDKMO___C_NLAELOHBNGE_OFFSET))(this);
	}
};
