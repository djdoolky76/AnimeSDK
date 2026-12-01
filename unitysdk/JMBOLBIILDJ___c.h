#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JMBOLBIILDJ;

#define JMBOLBIILDJ___C_MODNCLHNKDM_OFFSET UNITYSDK_OFFSET(0x21797E50)
#define JMBOLBIILDJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x21797E00)
#define JMBOLBIILDJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x21797E40)

inline static constexpr unsigned int JMBOLBIILDJ___c_TypeDefinitionIndex = 18676;

class JMBOLBIILDJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(JMBOLBIILDJ___c_TypeDefinitionIndex)->GetStaticField(0x8400);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JMBOLBIILDJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBOLBIILDJ___C__CTOR_OFFSET))(this);
	}

	::JMBOLBIILDJ* MODNCLHNKDM()
	{
		return ((::JMBOLBIILDJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + JMBOLBIILDJ___C_MODNCLHNKDM_OFFSET))(this);
	}
};
