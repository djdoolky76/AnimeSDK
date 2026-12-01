#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GCLECANLKMC__CCTOR_OFFSET UNITYSDK_OFFSET(0x15D0FDD0)

inline static constexpr unsigned int GCLECANLKMC_TypeDefinitionIndex = 44306;

class GCLECANLKMC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_PNNEEHMGCJH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GCLECANLKMC_TypeDefinitionIndex)->GetStaticField(0x41010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GCLECANLKMC__CCTOR_OFFSET))();
	}
};
