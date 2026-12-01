#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GDDPJHAGGGP__CCTOR_OFFSET UNITYSDK_OFFSET(0x17786340)

inline static constexpr unsigned int GDDPJHAGGGP_TypeDefinitionIndex = 47964;

class GDDPJHAGGGP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_MOIHBKNLKCA()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDDPJHAGGGP_TypeDefinitionIndex)->GetStaticField(0x338A0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDDPJHAGGGP__CCTOR_OFFSET))();
	}
};
