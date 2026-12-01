#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PBIIHAKIGOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x116E1C80)

inline static constexpr unsigned int PBIIHAKIGOM_TypeDefinitionIndex = 84245;

class PBIIHAKIGOM : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BDPBOPEOOAC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(PBIIHAKIGOM_TypeDefinitionIndex)->GetStaticField(0x53A20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PBIIHAKIGOM__CCTOR_OFFSET))();
	}
};
