#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define HPOAHCPBJEE__CCTOR_OFFSET UNITYSDK_OFFSET(0x18A1FB90)

inline static constexpr unsigned int HPOAHCPBJEE_TypeDefinitionIndex = 47475;

class HPOAHCPBJEE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FFCAMHJEIEJ()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(HPOAHCPBJEE_TypeDefinitionIndex)->GetStaticField(0x41320);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HPOAHCPBJEE__CCTOR_OFFSET))();
	}
};
