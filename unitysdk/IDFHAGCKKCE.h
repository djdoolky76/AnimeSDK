#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define IDFHAGCKKCE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18DEAEF0)

inline static constexpr unsigned int IDFHAGCKKCE_TypeDefinitionIndex = 73370;

class IDFHAGCKKCE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_BPIFJACIEPP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IDFHAGCKKCE_TypeDefinitionIndex)->GetStaticField(0x34130);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IDFHAGCKKCE__CCTOR_OFFSET))();
	}
};
