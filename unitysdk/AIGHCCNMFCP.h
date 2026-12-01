#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AIGHCCNMFCP__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A864D0)

inline static constexpr unsigned int AIGHCCNMFCP_TypeDefinitionIndex = 89813;

class AIGHCCNMFCP : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_DJOPCCBNDFH()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(AIGHCCNMFCP_TypeDefinitionIndex)->GetStaticField(0x54B20);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AIGHCCNMFCP__CCTOR_OFFSET))();
	}
};
