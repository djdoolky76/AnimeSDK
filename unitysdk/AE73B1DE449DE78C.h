#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AE73B1DE449DE78C_EC8C9CAE95A39D1E_OFFSET UNITYSDK_OFFSET(0xB638730)
#define AE73B1DE449DE78C__CTOR_OFFSET UNITYSDK_OFFSET(0xB6387E0)

inline static constexpr unsigned int AE73B1DE449DE78C_TypeDefinitionIndex = 8287;

class AE73B1DE449DE78C : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AE73B1DE449DE78C__CTOR_OFFSET))(this);
	}

	::System::Void EC8C9CAE95A39D1E(::System::Single E137857F053F828C)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AE73B1DE449DE78C_EC8C9CAE95A39D1E_OFFSET))(this, E137857F053F828C);
	}
};
