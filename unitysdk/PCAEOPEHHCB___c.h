#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define PCAEOPEHHCB___C_INMDKHEALJD_OFFSET UNITYSDK_OFFSET(0x19592B40)
#define PCAEOPEHHCB___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x19592AF0)
#define PCAEOPEHHCB___C__CTOR_OFFSET UNITYSDK_OFFSET(0x19592B30)

inline static constexpr unsigned int PCAEOPEHHCB___c_TypeDefinitionIndex = 77161;

class PCAEOPEHHCB___c : public ::System::Object
{
public:
	static ::System::Action_1<::System::Boolean>** StaticGet___9__5_0()
	{
		return (::System::Action_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(PCAEOPEHHCB___c_TypeDefinitionIndex)->GetStaticField(0x47CA0);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(PCAEOPEHHCB___c_TypeDefinitionIndex)->GetStaticField(0x47CA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PCAEOPEHHCB___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCAEOPEHHCB___C__CTOR_OFFSET))(this);
	}

	::System::Void INMDKHEALJD(::System::Boolean GJGFNJGOFGE)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PCAEOPEHHCB___C_INMDKHEALJD_OFFSET))(this, GJGFNJGOFGE);
	}
};
