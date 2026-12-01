#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define JAEBCFCBKMF___C_GHDDCBCKLHF_OFFSET UNITYSDK_OFFSET(0x1485C070)
#define JAEBCFCBKMF___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1485C020)
#define JAEBCFCBKMF___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1485C060)

inline static constexpr unsigned int JAEBCFCBKMF___c_TypeDefinitionIndex = 56695;

class JAEBCFCBKMF___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JAEBCFCBKMF___c_TypeDefinitionIndex)->GetStaticField(0x50980);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__20_13()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(JAEBCFCBKMF___c_TypeDefinitionIndex)->GetStaticField(0x50988);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAEBCFCBKMF___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEBCFCBKMF___C__CTOR_OFFSET))(this);
	}

	::System::Boolean GHDDCBCKLHF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JAEBCFCBKMF___C_GHDDCBCKLHF_OFFSET))(this);
	}
};
