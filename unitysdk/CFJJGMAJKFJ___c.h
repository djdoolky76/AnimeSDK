#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFJJGMAJKFJ;

#define CFJJGMAJKFJ___C_GAIBOGJECHP_OFFSET UNITYSDK_OFFSET(0x20ED7B60)
#define CFJJGMAJKFJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20ED7B10)
#define CFJJGMAJKFJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20ED7B50)

inline static constexpr unsigned int CFJJGMAJKFJ___c_TypeDefinitionIndex = 18765;

class CFJJGMAJKFJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(CFJJGMAJKFJ___c_TypeDefinitionIndex)->GetStaticField(0x8540);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CFJJGMAJKFJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJJGMAJKFJ___C__CTOR_OFFSET))(this);
	}

	::CFJJGMAJKFJ* GAIBOGJECHP()
	{
		return ((::CFJJGMAJKFJ*(*)(::PVOID))((::PBYTE)hIl2Cpp + CFJJGMAJKFJ___C_GAIBOGJECHP_OFFSET))(this);
	}
};
