#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CLMBEACFNJJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x184B1DA0)
#define CLMBEACFNJJ__CTOR_OFFSET UNITYSDK_OFFSET(0x184B1D90)

inline static constexpr unsigned int CLMBEACFNJJ_TypeDefinitionIndex = 78585;

class CLMBEACFNJJ : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_OCPLCPIPFDD()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(CLMBEACFNJJ_TypeDefinitionIndex)->GetStaticField(0x165A0);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLMBEACFNJJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CLMBEACFNJJ__CCTOR_OFFSET))();
	}
};
