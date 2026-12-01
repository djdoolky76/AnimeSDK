#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define EMJAMNEDNCG___C_COCBFPDHHGN_OFFSET UNITYSDK_OFFSET(0x154D4020)
#define EMJAMNEDNCG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x154D3FD0)
#define EMJAMNEDNCG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x154D4010)

inline static constexpr unsigned int EMJAMNEDNCG___c_TypeDefinitionIndex = 58303;

class EMJAMNEDNCG___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EMJAMNEDNCG___c_TypeDefinitionIndex)->GetStaticField(0x46390);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet___9__25_5()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(EMJAMNEDNCG___c_TypeDefinitionIndex)->GetStaticField(0x46398);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMJAMNEDNCG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG___C__CTOR_OFFSET))(this);
	}

	::System::Boolean COCBFPDHHGN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMJAMNEDNCG___C_COCBFPDHHGN_OFFSET))(this);
	}
};
