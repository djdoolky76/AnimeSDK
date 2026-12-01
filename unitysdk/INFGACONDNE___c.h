#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INFGACONDNE;

#define INFGACONDNE___C_KOANDJGPMHN_OFFSET UNITYSDK_OFFSET(0x216C85C0)
#define INFGACONDNE___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x216C8570)
#define INFGACONDNE___C__CTOR_OFFSET UNITYSDK_OFFSET(0x216C85B0)

inline static constexpr unsigned int INFGACONDNE___c_TypeDefinitionIndex = 18625;

class INFGACONDNE___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(INFGACONDNE___c_TypeDefinitionIndex)->GetStaticField(0x81E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + INFGACONDNE___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGACONDNE___C__CTOR_OFFSET))(this);
	}

	::INFGACONDNE* KOANDJGPMHN()
	{
		return ((::INFGACONDNE*(*)(::PVOID))((::PBYTE)hIl2Cpp + INFGACONDNE___C_KOANDJGPMHN_OFFSET))(this);
	}
};
