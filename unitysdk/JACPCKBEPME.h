#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JACPCKBEPME__CCTOR_OFFSET UNITYSDK_OFFSET(0x163A4B70)

inline static constexpr unsigned int JACPCKBEPME_TypeDefinitionIndex = 91518;

class JACPCKBEPME : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_APHBIEPCJCA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(JACPCKBEPME_TypeDefinitionIndex)->GetStaticField(0x3E260);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JACPCKBEPME__CCTOR_OFFSET))();
	}
};
