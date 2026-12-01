#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DMBCHLPJEAO__CCTOR_OFFSET UNITYSDK_OFFSET(0x161D2E20)

inline static constexpr unsigned int DMBCHLPJEAO_TypeDefinitionIndex = 58544;

class DMBCHLPJEAO : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MMFDBLLIAIC()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DMBCHLPJEAO_TypeDefinitionIndex)->GetStaticField(0x4F010);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DMBCHLPJEAO__CCTOR_OFFSET))();
	}
};
