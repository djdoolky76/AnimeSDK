#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BFKMHDGLCNP__CCTOR_OFFSET UNITYSDK_OFFSET(0x12694BA0)

inline static constexpr unsigned int BFKMHDGLCNP_TypeDefinitionIndex = 89632;

class BFKMHDGLCNP : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_IOPNIHKHEDO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(BFKMHDGLCNP_TypeDefinitionIndex)->GetStaticField(0x10B90);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFKMHDGLCNP__CCTOR_OFFSET))();
	}
};
