#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GDCEBIMNBBC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13A05F90)

inline static constexpr unsigned int GDCEBIMNBBC_TypeDefinitionIndex = 89102;

class GDCEBIMNBBC : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_AGJPONDHLBP()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(GDCEBIMNBBC_TypeDefinitionIndex)->GetStaticField(0x41020);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDCEBIMNBBC__CCTOR_OFFSET))();
	}
};
