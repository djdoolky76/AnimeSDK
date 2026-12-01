#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AJADAOPJJKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x14B24A70)

inline static constexpr unsigned int AJADAOPJJKJ_TypeDefinitionIndex = 93669;

class AJADAOPJJKJ : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DMGMKFMMHNB()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AJADAOPJJKJ_TypeDefinitionIndex)->GetStaticField(0x45BA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AJADAOPJJKJ__CCTOR_OFFSET))();
	}
};
