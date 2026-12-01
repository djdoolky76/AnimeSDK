#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DHGEKJNEKBP__CCTOR_OFFSET UNITYSDK_OFFSET(0x19305600)

inline static constexpr unsigned int DHGEKJNEKBP_TypeDefinitionIndex = 94716;

class DHGEKJNEKBP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AFLOMFPGBOF()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(DHGEKJNEKBP_TypeDefinitionIndex)->GetStaticField(0x54C70);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DHGEKJNEKBP__CCTOR_OFFSET))();
	}
};
