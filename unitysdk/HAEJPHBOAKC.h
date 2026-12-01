#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HAEJPHBOAKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x188A2AA0)

inline static constexpr unsigned int HAEJPHBOAKC_TypeDefinitionIndex = 64634;

class HAEJPHBOAKC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_NOLDNJEPPBH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HAEJPHBOAKC_TypeDefinitionIndex)->GetStaticField(0x54E20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HAEJPHBOAKC__CCTOR_OFFSET))();
	}
};
