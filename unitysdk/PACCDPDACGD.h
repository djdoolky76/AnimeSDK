#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PACCDPDACGD__CCTOR_OFFSET UNITYSDK_OFFSET(0x165DA9F0)

inline static constexpr unsigned int PACCDPDACGD_TypeDefinitionIndex = 95331;

class PACCDPDACGD : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AIGCLBMNAML()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PACCDPDACGD_TypeDefinitionIndex)->GetStaticField(0x4A3E0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PACCDPDACGD__CCTOR_OFFSET))();
	}
};
