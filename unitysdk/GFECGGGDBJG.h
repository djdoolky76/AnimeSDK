#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GFECGGGDBJG__CCTOR_OFFSET UNITYSDK_OFFSET(0x1989D490)

inline static constexpr unsigned int GFECGGGDBJG_TypeDefinitionIndex = 63387;

class GFECGGGDBJG : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_HKCBCELBNBK()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GFECGGGDBJG_TypeDefinitionIndex)->GetStaticField(0x53F70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GFECGGGDBJG__CCTOR_OFFSET))();
	}
};
