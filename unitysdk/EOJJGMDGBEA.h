#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EOJJGMDGBEA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F33DC0)

inline static constexpr unsigned int EOJJGMDGBEA_TypeDefinitionIndex = 93579;

class EOJJGMDGBEA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_LOABHEFCCFB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EOJJGMDGBEA_TypeDefinitionIndex)->GetStaticField(0x10560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOJJGMDGBEA__CCTOR_OFFSET))();
	}
};
